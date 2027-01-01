#include "vex.h"
#include <sys/wait.h>
using namespace vex;
int bansheemode=0; // 0: down, 1: up
// ------------------------------------------------------------------------
//               Drivetrain configuration
// ------------------------------------------------------------------------
brain Brain;
controller controller1 = controller(primary);

motor leftMotor1 = motor(numberToPort(LEFT_PORT1), ratio18_1, port_reverse(LEFT_PORT1));
motor leftMotor2 = motor(numberToPort(LEFT_PORT2), ratio6_1, port_reverse(LEFT_PORT2));
motor leftMotor3 = motor(numberToPort(LEFT_PORT3), ratio6_1, port_reverse(LEFT_PORT3));

motor rightMotor1 = motor(numberToPort(RIGHT_PORT1), ratio18_1, port_reverse(RIGHT_PORT1));
motor rightMotor2 = motor(numberToPort(RIGHT_PORT2), ratio6_1, port_reverse(RIGHT_PORT2));
motor rightMotor3 = motor(numberToPort(RIGHT_PORT3), ratio6_1, port_reverse(RIGHT_PORT3));

//uses middle motor encoder for position bc first one maybe 5.5 watt
Drivetrain chassis(
  //Left Motors:
  motor_group(leftMotor2, leftMotor1, leftMotor3),
  //Right Motors:
  motor_group(rightMotor2, rightMotor1, rightMotor3),
  //Inertial Sensor:
  inertial(numberToPort(INERTIAL_PORT))
);


// 0: single arcade drive, 1: double arcade, 2: tank drive
int drive_mode = DRIVE_MODE;
void changeDriveMode(){
  controller1.rumble("-");
  drive_mode = (drive_mode +1)%3;
    switch (drive_mode) {
    case 0:
      printControllerScreen("Single Arcade");
      break;
    case 1:
      printControllerScreen("Double Arcade");
      break;
    case 2:
      printControllerScreen("Tank Drive");
      break;
    }
  saveConfigParameters();
  showMotorTemperature();
}

// This is the user control function.
// It is called when the driver control period starts.
void usercontrol(void) {
  // Exits the autonomous menu.
  exitAuton();
  additionalSetupDriver();

  double throttle;
  double turn;
  double leftSpeed, rightSpeed;

  // This loop runs forever, controlling the robot during the driver control period.
  while (1) {
    float throttleLimit = speedLimitWithHeight();
    float turnLimit = sqrt(throttleLimit)*10;
    switch (drive_mode) {  
    case 1: // double arcade
      throttle = -threshold(controller1.Axis3.position(), -throttleLimit, throttleLimit);
      turn = threshold(controller1.Axis1.position(), -turnLimit, turnLimit);
      if (LEFT_RIGHT_STICK_SWAP) {
        throttle = threshold(controller1.Axis2.position(), -throttleLimit, throttleLimit);
        turn = threshold(controller1.Axis4.position(), -turnLimit, turnLimit);
      }
      if (liftMotor.position(degrees) >= 1000) {
              chassis.controlArcade(throttle/1.8, turn/1.2);
      } else {
        chassis.controlArcade(throttle, turn);
      }
      break;
    case 0: // single arcade
      throttle = threshold(controller1.Axis2.position(), -throttleLimit, throttleLimit);
      turn = threshold(controller1.Axis1.position(), -turnLimit, turnLimit);
      if (LEFT_RIGHT_STICK_SWAP) {
        throttle = threshold(controller1.Axis3.position(), -throttleLimit, throttleLimit);
        turn = threshold(controller1.Axis4.position(), -turnLimit, turnLimit);
      }
      chassis.controlArcade(throttle, turn);
      break;
    case 2: // tank drive
      leftSpeed = threshold(controller1.Axis3.position(), -throttleLimit, throttleLimit);
      rightSpeed = threshold(controller1.Axis2.position(), -throttleLimit, throttleLimit);
      chassis.controlTank(leftSpeed, rightSpeed);    
      break;
    }
    
    if(!endGameTimerEnabled){
      Brain.Screen.setCursor(10, 1);
      Brain.Screen.print("Heading : %.1f    ", chassis.getHeading());
    }
    
    // This wait prevents the loop from using too much CPU time.
    wait(20, msec);
  } 
}


// ------------------------------------------------------------------------
//        Other subsystems: motors, & sensors
// ------------------------------------------------------------------------
motor grabberMotor = motor(numberToPort(GRABBER_PORT), ratio18_1, port_reverse(GRABBER_PORT));
motor liftMotor1 = motor(numberToPort(LIFT_PORT1), ratio36_1, port_reverse(LIFT_PORT1));
motor liftMotor2 = motor(numberToPort(LIFT_PORT2), ratio36_1, port_reverse(LIFT_PORT2));
motor_group liftMotor = motor_group(liftMotor1, liftMotor2);
rotation bansheeSensor = rotation(numberToPort(BANSHEE_SENSOR_PORT), port_reverse(BANSHEE_SENSOR_PORT));
motor bansheeMotor = motor(numberToPort(BANSHEE_PORT), ratio18_1, port_reverse(BANSHEE_PORT));
motor rollerMotor = motor(numberToPort(ROLLER_PORT), ratio18_1, port_reverse(ROLLER_PORT));
optical rollerOptical = optical(numberToPort(OPTICAL_PORT));

// ------------------------------------------------------------------------
//        initialization functions
// ------------------------------------------------------------------------
void additionalSetupAuton() {// does action right when auton starts for all autons
 // raiseLiftAboveGround();
  grabberMotor.stop(hold);
  liftMotor.setPosition(0, degrees);
}

void additionalSetupDriver() {// does action right when driver control period starts
  grabberMotor.stop(coast);
  liftMotor.setStopping(coast);
  liftMotor.stop(coast);
}

void setChassisDefaults()
{
  // Set drivetrain parameters if needed: state of drivetrain, defult wheel parameter, pid parameters, etc.
  chassis.setWheelSettings(WHEEL_DIAMETER, GEAR_RATIO);
  chassis.setArcadeConstants(0.5, 0.5, 0.95);
 // chassis.setDistanceSensors(1, distance(numberToPort(FRONT_DISTANCE_PORT)));
 // chassis.setDistanceSensors(3, distance(numberToPort(BACK_DISTANCE_PORT)));
  liftMotor.setPosition(0, degrees);
  if (bansheeSensor.installed()) {
    bansheeSensor.setPosition(0, degrees);
  }
}
// ------------------------------------------------------------------------
// Autonomous functions
// ------------------------------------------------------------------------

void lift_up_to_position(int position, bool wait){
  liftMotor.spinFor(forward, position*20, degrees, 100, velocityUnits::pct, wait);
  
}
void lift_down_to_position(int position, bool wait){
  liftMotor.spinFor(reverse, position*20, degrees, 100, velocityUnits::pct, wait);

}

void banshee(){
  if(bansheemode==0){
    while (bansheeSensor.position(degrees) < 290){
   bansheeMotor.spin(forward, 12, volt);
   wait(20, msec);
    }
    bansheeMotor.stop(hold);
    bansheemode=1;
  }else {
    while (bansheeSensor.position(degrees) > 0){
   bansheeMotor.spin(forward, -12, volt);
   wait(20, msec);
    }
    bansheeMotor.stop(hold);
    bansheemode=0;
  }
    }
void intake(){
  grabberMotor.spin(forward, 10, volt);
  rollerMotor.spin(forward, 10, volt);
}
void outtake(){
  grabberMotor.spin(reverse, 30, velocityUnits::pct);
  rollerMotor.spin(reverse, 3, volt);
}
void stop_intake_outtake(){
  grabberMotor.stop(coast);
  rollerMotor.stop(coast);
}
void banshee45(){
  int timeout=0;
  while (bansheeSensor.position(degrees) > 250|| timeout>1000){
   bansheeMotor.spin(forward, -12, volt);
   wait(20, msec);
   timeout+=20;
  }
  bansheeMotor.stop(hold);
  bansheemode=0;

}
// ------------------------------------------------------------------------
//        Helper functions definition
// ------------------------------------------------------------------------

float getLiftPosition(bool printPosition) {
  float p = liftMotor.position(degrees); //If no rotation sensor use motor encoder
  if ( bansheeSensor.installed()){
    p = bansheeSensor.position(degrees);
  }
  if (printPosition) {
    char msg[30];
    sprintf(msg, "lift position: %.1f", p);
    printControllerScreen(msg);
  }
  return p;
} 


float speedLimitWithHeight()
{
  if (LIFT_MAX_HEIGHT <= 0) return 100.0; // if no speed limit based on height

  int height = getLiftPosition();
  if (height <= LIFT_MAX_HEIGHT) {
    return 100.0 - (height * (100-SPEED_LIMIT)/ LIFT_MAX_HEIGHT);
  } else {
    return SPEED_LIMIT;
  } 
}

bool liftAtMax()
{
  if (LIFT_MAX_HEIGHT <= 0) return false; // if no max lift position 
  float height = getLiftPosition();

  if (height > LIFT_MAX_HEIGHT) {
    liftMotor.stop(hold);
    return true;
  }
  return false;
}

bool liftAtMin()
{
  if (LIFT_MAX_HEIGHT <= 0) return false; // no ground position 
  float height = getLiftPosition();
  if (height > 0) {
    return false;
  }
  liftMotor.stop(coast);
  return true;
}

void raiseLiftAboveGround()
{
    while(getLiftPosition() < 100){
      liftMotor.spin(forward, 12, volt);
      wait(30, msec);
    }
    liftMotor.stop(hold);
}

void dropLiftToGround()
{
  while(!liftAtMin()){
    liftMotor.spin(forward, -8, volt); // let the weight pull the lift down
    wait(30, msec);
  } 
}
void matchload(){
  rollerMotor.spin(forward, 12, volt);
   grabberMotor.spin(forward, 12, volt);
   wait(2000,msec);
  rollerMotor.stop(coast);
   liftMotor.spin(forward, 8, volt);
  wait(300,msec);
 while (bansheeSensor.position(degrees) < 340){
   bansheeMotor.spin(forward, 4, volt);
   wait(20, msec);
 }

 grabberMotor.spin(forward,2,volt);
 bansheeMotor.stop(hold);
 liftMotor.stop(hold);
 bansheemode=1;
}


// ------------------------------------------------------------------------
//              Button controls
// ------------------------------------------------------------------------
int bansheelastpos=0;
// todo: lift control
void buttonDownFunction() {
  bansheelastpos=bansheeMotor.position(degrees);
  bansheeMotor.spin(reverse, 12, volt);

  while (controller1.ButtonDown.pressing()) {
    wait(20, msec);
  }  
  bansheeMotor.stop(hold);
  bansheeMotor.setPosition(0, degrees);
}

void buttonUpFunction() {
  bansheelastpos=bansheeMotor.position(degrees);
  bansheeMotor.spin(forward, 12, volt);

  while (controller1.ButtonUp.pressing()) {
    wait(20, msec);
  }  
  bansheeMotor.stop(hold);
  bansheeMotor.setPosition(0, degrees);
}
 /*while (bansheeMotor.position(degrees) > 170){
   bansheeMotor.spin(forward, -12, volt);
   wait(20, msec);
  }*/
void buttonXFunction() {
  if (bansheemode==0){
    bansheeSensor.setPosition(0, degrees);
    while (bansheeSensor.position(degrees) < 340){
   bansheeMotor.spin(forward, 6, volt);
   wait(20, msec);
 }
 bansheeMotor.stop(hold);
 bansheemode=1;
  grabberMotor.spin(forward,2,volt);

  }
  else{
    while (bansheeSensor.position(degrees) > 10){
   bansheeMotor.spin(forward, -6, volt);
   wait(20, msec);
  }
  bansheeMotor.stop(hold);
 bansheemode=0;
  bansheeSensor.setPosition(0, degrees);
  grabberMotor.stop(hold);
  }
}

void buttonLeftFunction() {
  grabberMotor.spin(forward, 10, volt);
  rollerMotor.spin(forward, 10, volt);
  while(controller1.ButtonLeft.pressing()) {
    wait(20, msec);
  }
  grabberMotor.stop(coast);
  rollerMotor.stop(coast);
}

void buttonYFunction() {
  if (controller1.ButtonY.pressing()) {
    liftMotor.spin(forward, -10, volt);
    wait(200, msec);
    liftMotor.stop(hold);
    grabberMotor.spin(forward, -10, volt);
    liftMotor.spin(forward, 10, volt);
    wait(700, msec);
    liftMotor.stop(hold);
    grabberMotor.stop(coast);
    leftMotor1.spin(forward, 6, volt);
    leftMotor2.spin(forward, 6, volt);
    rightMotor1.spin(forward, 6, volt);
    rightMotor2.spin(forward, 6, volt);
    wait(500, msec);
    leftMotor1.stop(hold);
    leftMotor2.stop(hold);
    rightMotor1.stop(hold);
    rightMotor2.stop(hold);
    liftMotor.spin(forward, -10, volt);
    wait(100, msec);
    liftMotor.stop(hold);
    grabberMotor.stop(coast);

  } 
}

//Kevin's function for grabber motor 10/15/26
void buttonL1Function() {
  liftMotor.spin(forward, 100, velocityUnits::pct);
  while(controller1.ButtonL1.pressing()) {
    wait(20, msec);
  }
  liftMotor.stop(hold);
}

//Kevin's function for roller motor 10/15/26
void buttonR1Function() {
 while (controller1.ButtonR1.pressing()) {
   rollerMotor.spin(forward, 12, volt);
   grabberMotor.spin(forward, 12, volt);
 }
  rollerMotor.stop(coast);
   liftMotor.spin(forward, 8, volt);
  wait(300,msec);
 while (bansheeSensor.position(degrees) < 340){
   bansheeMotor.spin(forward, 4, volt);
   wait(20, msec);
 }

 grabberMotor.spin(forward,2,volt);
 bansheeMotor.stop(hold);
 liftMotor.stop(hold);
 bansheemode=1;
}
void buttonR2Function() {
 while (controller1.ButtonR2.pressing()) {
   rollerMotor.spin(reverse, 12, volt);
   grabberMotor.spin(reverse, 12, volt);
 }
 rollerMotor.stop(coast);
 grabberMotor.spin(forward,2,volt);
}
//Kevin's function for lift motor 10/19/26
void buttonL2Function() {
  liftMotor.spin(reverse, 100, velocityUnits::pct);
  while(controller1.ButtonL2.pressing()) {
    wait(20, msec);
  }
    liftMotor.setPosition(0, degrees);

  liftMotor.stop(hold);
}


// toggle drivetrain brake, e.g. when protecting the roller
bool drivetrainBrakeOn = false;
void buttonBFunction (){
  controller1.rumble("-");
  printControllerScreen("Toggle brake");
  drivetrainBrakeOn = !drivetrainBrakeOn;
  if (drivetrainBrakeOn == true){
    chassis.stop(hold);
  }
  else {
    chassis.stop(coast);
  }
}

void setupButtonMapping() {
  controller1.ButtonUp.pressed(buttonUpFunction);
  controller1.ButtonDown.pressed(buttonDownFunction);

  controller1.ButtonL1.pressed(buttonL1Function);
  controller1.ButtonR1.pressed(buttonR1Function);

  controller1.ButtonA.pressed(quickTestCode);
  controller1.ButtonB.pressed(buttonBFunction);
  controller1.ButtonR2.pressed(buttonR2Function);
  controller1.ButtonL1.pressed(buttonL1Function);
  controller1.ButtonR1.pressed(buttonR1Function);
  controller1.ButtonL2.pressed(buttonL2Function);
  controller1.ButtonX.pressed(buttonXFunction);
  controller1.ButtonLeft.pressed(buttonLeftFunction);
  controller1.ButtonY.pressed(buttonYFunction);
}


// ------------------------------------------------------------------------
//              Quick Test Code
// ------------------------------------------------------------------------

// Add any code here for quick testing during driver control.
void quickTestCode()
{
   // Disable button if in auton test mode or in competition mode.
  if (autonTestMode  || endGameTimerEnabled) return; 
  wait(300, msec);
  if (controller1.ButtonA.pressing()) return; // Only trigger single press.
  additionalSetupAuton();
  controller1.rumble("-");
  chassis.stop(brake);
  chassis.drivetrainNeedsStopped = false;
  showMotorTemperature();
  double t1 = Brain.Timer.time(sec);
  printControllerScreen("Running test...");
  // Write test code here:

  
  side_auton();
  //#1
  

  

  
  //#1
  
     /* matchload();
    lift_down_to_position(5, false);
    chassis.drive(-10);
    lift_up_to_position(i*12, false);
    chassis.turn(182);
    chassis.drive(-18);
    chassis.driveWithVoltage(-4, -4);
        wait(500, msec);
      chassis.stop(hold);
  
    lift_down_to_position(i*2, true);
    outtake();
    wait(500, msec);
        lift_down_to_position(i*12, false);
    banshee();
        chassis.drive(10);

    chassis.turn(-135);
        chassis.drive(-32); */
  
 
/* chassis.setHeading(90);

  //2nd pin
  bansheeMotor.spinFor(forward, 210, degrees,  100, velocityUnits::pct, false);
  lift_up_to_position(10, false);
  chassis.drive(7);
  chassis.turn(35);
  chassis.drive(-20);
  lift_down_to_position(10, true);
  bansheeMotor.spinFor(forward, -60, degrees,  100, velocityUnits::pct, true);
  intake();
  wait(500, msec);
  stop_intake_outtake(); 
  bansheeMotor.spinFor(forward, 60, degrees,  100, velocityUnits::pct, false); 
  lift_up_to_position(17, false);
  chassis.drive(21, 35, 2);
  chassis.turn(90, 10, 3);
  chassis.drive(-8, 90, 2);
  outtake();
  wait(500, msec);
  stop_intake_outtake(); */

  
 


  double t2 = Brain.Timer.time(sec);
  char timeMsg[30];
  sprintf(timeMsg, "run  time: %.1f", t2-t1);
  printControllerScreen(timeMsg);
  chassis.stop(hold);
  wait(500, msec);
  chassis.stop(coast); 
 // showMotorTemperature();
  additionalSetupDriver();
}

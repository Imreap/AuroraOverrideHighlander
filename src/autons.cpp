#include "vex.h"

// ----------------------------------------------------------------------------
//             helper Functions
// ----------------------------------------------------------------------------



// ----------------------------------------------------------------------------
//             Auton Functions
// ----------------------------------------------------------------------------

// todo: add auton functions here
void left_auton(){
  
  //lift_up_to_position(17,true);
  /*chassis.setHeading(0);
  // sequence of actions for left auton
  //toggle to our color  // sequence of actions for right auton
  //toggle to our color
  lift_up_to_position(25,true);
  banshee();
  lift_down_to_position(25, false);
  //score preload in alliance
  
  chassis.drive(-5);
  chassis.drive(6);
  chassis.drive(-5);
  chassis.drive(5);

  chassis.drive(-11.5);
  chassis.turn(-90);
  chassis.drive(-10);
  chassis.driveWithVoltage(-4, -4);
        wait(300, msec);
      chassis.stop(hold);
  
  //chassis.drive(1);
  outtake();
  wait(500, msec);
  stop_intake_outtake();*/
 
  //If the alliance takes neutral pins+cups, then one of two cases can happen
    //A. They take one, we take one
      //Assume they take the one near the center, then we need to check to see if we collide:
      //Assume they take the one farther from the center, then we need to check to see if we collide:
      /*lift_up_to_position(10, false);
      chassis.drive(11);
      chassis.turn(-45);
      chassis.drive(-17.5);
      intake();
      lift_down_to_position(10, true);
      wait(100, msec);
      banshee45();
      wait(800, msec);
      banshee();
      stop_intake_outtake();
      lift_up_to_position(10, false);
      chassis.drive(16);
      chassis.turn(-90);
      chassis.drive(-10);
      chassis.driveWithVoltage(-4, -4);
      wait(300, msec);
      chassis.stop(hold);
      lift_down_to_position(5, true);
      outtake();
            wait(300, msec);

      lift_up_to_position(10, false);*/
    //If we collide, either add waits, tell them to add waits, or eitther of us dont run depending on the case of the consistency of the autons between us and them. The autons to take both is below. Do note auton is already near 15 seconds

    //B. They take both If they take both, then just dont run anything else, otherwise (if the alliance doesnt get anything), run the following one of two choices: 
      //I. Take only one and score it on the neutral goal
      //II. Take both and score them on the alliance goal

    



  //Skills
  chassis.setHeading(-180);
  // sequence of actions for right auton
  //toggle to our color
  /*lift_up_to_position(25,true);
  banshee();
  lift_down_to_position(25, false);
  //score preload in alliance
  chassis.drive(-5);
  chassis.drive(5.5);
  chassis.drive(-5);
  chassis.drive(5.5);

  chassis.drive(-11);
  chassis.turn(0);
  chassis.drive(-10);
  chassis.driveWithVoltage(-4, -4);
      wait(300, msec);
      chassis.stop(hold);
  outtake();
  wait(500, msec);
  stop_intake_outtake();
  chassis.drive(5);
  chassis.turn(90);
  chassis.drive(30, 12, 225, 7, 0);
  chassis.drive(16);
  chassis.drive(18, 6, 270, 3, 0);
  banshee();
  //lift_down_to_position(15, false);
  //chassis.drive(10);
  */
  /*for (int i=1; i<=3; i++){
    matchload();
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
    chassis.drive(18);
    lift_down_to_position(i*12, false);
    banshee();
    chassis.turn(-92);
    chassis.drive(10);
    chassis.driveWithVoltage(4, 4);
        wait(300, msec);
      chassis.stop(hold);
  
      chassis.setHeading(-90);
  }
      matchload();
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
    banshee();*/
        chassis.drive(10);

    chassis.turn(-135);
        chassis.drive(-32);



  
  

}

void front_auton(){
  chassis.setHeading(0);
  lift_up_to_position(25, false);
  wait(500, msec);
  bansheeMotor.spinFor(forward, 330, degrees,  100, velocityUnits::pct, false);
  chassis.drive(-16.5, 8);
  chassis.turn(90);
  lift_down_to_position(25, false);
  chassis.drive(-11.5);
  outtake();
  wait(600, msec);
  stop_intake_outtake(); 

  //2nd pin
  // (for testing) bansheeMotor.spinFor(forward, 210, degrees,  100, velocityUnits::pct, false);
  //2nd pin
  //bansheeMotor.spinFor(forward, 210, degrees,  100, velocityUnits::pct, false);
  lift_up_to_position(10, false);
  chassis.drive(7);
  chassis.turn(35);
  chassis.drive(-20);
  lift_down_to_position(10, true);
  bansheeMotor.spinFor(forward, -80, degrees,  100, velocityUnits::pct, true);
  intake();
  wait(500, msec);
  stop_intake_outtake(); 
  bansheeMotor.spinFor(forward, 80, degrees,  100, velocityUnits::pct, false); 
  lift_up_to_position(17, false);
  chassis.drive(22, 35, 2);
  chassis.turn(90, 10, 3);
  chassis.drive(-8, 90, 2);
  lift_down_to_position(4, false);
  wait(300, msec);
  outtake();
  wait(500, msec);
  stop_intake_outtake();




  // hit the wall and toggle
  chassis.drive(12, 0, 3);
  lift_down_to_position(13, false);
  chassis.turn(0, 10, 5);
  chassis.driveWithVoltage(8, 8);
  wait(375, msec);
  chassis.stop(coast);

  wait(100, msec);
  chassis.driveWithVoltage(-8, -8);
  wait(300, msec);
  chassis.stop(hold);
  wait(100, msec);
  chassis.driveWithVoltage(8, 8);
  wait(200, msec);
  chassis.stop(coast);
  wait(100, msec);
  chassis.driveWithVoltage(-10, -10);
  wait(300, msec);
  chassis.stop(coast);
  
}

void side_auton(){
  chassis.setHeading(0);
  lift_up_to_position(25, false);
  wait(500, msec);
  bansheeMotor.spinFor(forward, 330, degrees,  100, velocityUnits::pct, false);
  chassis.drive(-16, 8);
  chassis.turn(-90);
  lift_down_to_position(25, false);
  chassis.drive(-11.5);
  outtake();
  wait(800, msec);
  //switch back to 600
  stop_intake_outtake();

 // return;
  

  //2nd pin
  // (for testing) bansheeMotor.spinFor(forward, 210, degrees,  100, velocityUnits::pct, false);
  //2nd pin
  //bansheeMotor.spinFor(forward, 210, degrees,  100, velocityUnits::pct, false);
  
  /*
  lift_up_to_position(10, false);
  chassis.drive(8);
  chassis.turn(-35);
  chassis.drive(-19.5);
  lift_down_to_position(10, true);
  bansheeMotor.spinFor(forward, -100, degrees,  100, velocityUnits::pct, false);

  intake();
  wait(500, msec);
  stop_intake_outtake(); 
  bansheeMotor.spinFor(forward, 100, degrees,  100, velocityUnits::pct, false); 
  lift_up_to_position(17, false);
  intake();
  chassis.drive(22, -35, 2);
  chassis.turn(-90, 10, 3);
  chassis.drive(-9, -90, 2);
  stop_intake_outtake();
  wait(100, msec);
  lift_down_to_position(4, false);
  outtake();
  wait(500, msec);
  stop_intake_outtake();
  */
  





  // hit the wall and toggle
  chassis.drive(12, 0, 3);
  //lift_down_to_position(13, false); //add back
  chassis.turn(0, 10, 5);
  chassis.driveWithVoltage(7, 8);
  wait(400, msec);
  chassis.stop(coast);

  //gjkgk

  wait(100, msec);
  chassis.driveWithVoltage(-6, -8);
  wait(400, msec);
  chassis.stop(hold);
  wait(300, msec);
  chassis.driveWithVoltage(6, 8);
  wait(275, msec);
  chassis.stop(coast);
  wait(100, msec);
  chassis.driveWithVoltage(-10, -10);
  wait(400, msec);
  chassis.stop(coast);
  
}

void newskill(){
  chassis.setHeading(0);
  lift_up_to_position(25,true);
  wait(250, msec);
  lift_down_to_position(25, false);
  chassis.drive(-7, 10);
  chassis.drive(7, 10);
  chassis.drive(-7, 10);
  chassis.drive(8, 10);
  bansheeMotor.spinFor(forward, 320, degrees,  100, velocityUnits::pct, false);
  chassis.drive(-16.5, 8);
  chassis.turn(90);
  chassis.drive(-11.5);
  outtake();
  wait(600, msec);
  stop_intake_outtake();
  //get to matchload
  chassis.drive(15);
  bansheeMotor.spinFor(forward, -330, degrees,  100, velocityUnits::pct, false);
  chassis.turn(135);
  chassis.drive(-16);
  chassis.turn(90);
  chassis.drive(-22);
  chassis.turn(45);
  chassis.drive(-17);
  chassis.turn(90);
  chassis.drive(-16);
  chassis.turn(0);
  
  chassis.drive(20);
 
 //#1
  matchload();
    //lift_down_to_position(5, false);
    chassis.drive(-16);
    lift_up_to_position(5, true);
    chassis.turn(-90);
    chassis.drive(-20);
    chassis.driveWithVoltage(-4, -4);
        wait(1000, msec);
      chassis.stop(hold);
  
    lift_down_to_position(3, true);
    outtake();
    wait(500, msec);
    chassis.drive(27);
    lift_down_to_position(17, false);
    banshee();
    chassis.turn(0);
    chassis.drive(18);
    chassis.driveWithVoltage(4, 4);
        wait(300, msec);
      chassis.stop(hold);
    
//#2

  matchload();
    chassis.drive(-16);
    lift_up_to_position(15, true);
    chassis.turn(-90);
    chassis.drive(-20);
    chassis.driveWithVoltage(-4, -4);
        wait(1000, msec);
      chassis.stop(hold);
  
    lift_down_to_position(3, true);
    outtake();
    wait(500, msec);
    chassis.drive(27);
    lift_down_to_position(27, false);
    banshee();
    chassis.turn(0);
    chassis.drive(18);
    chassis.driveWithVoltage(4, 4);
        wait(300, msec);
      chassis.stop(hold);
//#3

  matchload();
    chassis.drive(-16);
    lift_up_to_position(25, true);
    chassis.turn(-90);
    chassis.drive(-20);
    chassis.driveWithVoltage(-4, -4);
        wait(1000, msec);
      chassis.stop(hold);
  
    lift_down_to_position(5, true);
    outtake();
    wait(500, msec);

    
    chassis.drive(10);
    lift_down_to_position(35, false);
    banshee();
    chassis.turn(-45);
    chassis.drive(-50);
}

void right_auton(){ 
  chassis.setHeading(-90);
  // sequence of actions for right auton
  //toggle to our color
  lift_up_to_position(25,true);
  banshee();
  lift_down_to_position(25, false);
  //score preload in alliance
  chassis.drive(-5);
  chassis.drive(5);
  chassis.drive(-5);
  chassis.drive(5);

  chassis.drive(-10);
  chassis.turn(0);
  chassis.drive(-10);
  chassis.driveWithVoltage(-4, -4);
      wait(300, msec);
      chassis.stop(hold);
      lift_down_to_position(5, true);
  outtake();
  wait(500, msec);
  stop_intake_outtake();
  //All thought matrixes are above
  //A. They take one, we take one
      //Assume they take the one near the center, then we need to check to see if we collide:
      //Assume they take the one farther from the center, then we need to check to see if we collide:
  /*lift_up_to_position(15, false);
  chassis.drive(10);
  chassis.turn(-45);
  chassis.drive(-17);
  intake();
  lift_down_to_position(16, true);
  banshee45();
  wait(800, msec);
  banshee();
  lift_up_to_position(10, false);
  chassis.drive(16);
  chassis.turn(0);
  chassis.drive(-7);
  lift_down_to_position(12, true);
  outtake();
  lift_up_to_position(5, false);*/
  //B. They take both If they take both, then just dont run anything else,  otherwise (if the alliance doesnt get anything), run the following one of two choices: 
      //I. Take only one and score it on the neutral goal
      //II. Take both and score them on the alliance goal
}

// The names of the autonomous routines to be displayed in the menu.
char const * autonMenuText[] = {
  "Right",
  "Left",
  "front",
  "side",
  "skills"
};


// Runs the selected autonomous routine.
void runAutonItem() {
  switch (currentAutonSelection) {
  case 0:
    right_auton();
    break;  
  case 1:
    left_auton();
    break;  
  case 2:
    front_auton();
    break;  
  case 3:
    side_auton();
    break;
  case 4:
    newskill();
    break;  
  }
}

int skillStep = 0;  // Current step in the skill routine. if skillStep > 0, the robot is in skill mode.
void run_skill_step() {
  switch (skillStep) {
    case 1:
      // Add actions for the first skill step here.
      break;
    case 2:
      // Add actions for the second skill step here.
      break;
  }
}

// ----------------------------------------------------------------------------
//                 Menu display and other system functions
// ----------------------------------------------------------------------------
int autonNum;                         // Total number of autons, automatically calculated based on the size of the autonMenuText array.
int currentAutonSelection = 0;        // Current auton selection.
bool autonTestMode = false;           // Indicates if in test mode.
bool exitAutonMenu = false;           // Flag to exit the autonomous menu.
bool endGameTimerEnabled = false;      // Flag to indicate if endgame timer is enabled.
const int END_GAME_SECONDS = 85;      // Endgame reminder starts at 85 seconds.

// This function is called when the autonomous period starts.
void autonomous(void) {
  // Exits the autonomous menu.
  exitAutonMenu = true;
  endGameTimerEnabled = true;

  additionalSetupAuton();

  if (skillStep > 0){ // in skill mode
    skill();
    return;
  }

  // Runs the selected autonomous routine.
  runAutonItem();
}

int teamColor = 0; // 0: off, 1: red, 2: blue
void changeTeamColor() {
//  if (!autonTestMode) return; //uncomment the line of code for the final code in case accidentally press button
  controller1.rumble("-");
  teamColor = (teamColor + 1) % 3;
  if (teamColor == 0) printControllerScreen("No color selected");
  else if (teamColor == 1) printControllerScreen("Team red");
  else if (teamColor == 2) printControllerScreen("Team blue");
  showMotorTemperature();
}

// Prints the selected autonomous routine to the Brain and Controller screens.
void printMenuItem() {
  // Clears the Brain screen.
  if (teamColor == 1) 
  {
    Brain.Screen.clearScreen(color::red);
  }
  else if (teamColor == 2) 
  {
    Brain.Screen.clearScreen(color::blue);
  }
  else
  {
    Brain.Screen.clearScreen(color::black);
  }
  // Sets the cursor to the second row, second column.
  Brain.Screen.setCursor(2, 2);
  currentAutonSelection = currentAutonSelection % autonNum;

  if (skillStep > 0)
  {
    Brain.Screen.print("skill");
    printControllerScreen("skill");
    return; // Skip printing the selected autonomous routine if in skill mode.
  }
  // Prints the selected autonomous routine name.
  Brain.Screen.print("%s", autonMenuText[currentAutonSelection]);
  printControllerScreen(autonMenuText[currentAutonSelection]);
}

// Displays the autonomous menu on the Brain screen.
void showAutonMenu() {
  autonNum = sizeof(autonMenuText) / sizeof(autonMenuText[0]);

  Brain.Screen.setFont(mono40);
  printMenuItem();

  // This loop runs until the autonomous menu is exited.
  while (!exitAutonMenu) {
    if (Brain.Screen.pressing()) {
      // Waits until the finger is lifted from the screen.
      while (Brain.Screen.pressing()) {
        wait(20, msec);
      }

      if (Brain.Screen.yPosition() < 120)
      {
        // Cycles through the autonomous routines.
        currentAutonSelection = (currentAutonSelection + 1) % autonNum;
        controller1.rumble(".");
      }
      else 
      {
        changeTeamColor();
      }
      printMenuItem();
    }

    Brain.Screen.setCursor(5, 1);
    Brain.Screen.print("heading : %.1f", chassis.getHeading());

    // This wait prevents the loop from using too much CPU time.
    wait(50, msec);
  }
  Brain.Screen.setFont(mono20);
  if (teamColor == 1) 
  {
    Brain.Screen.clearScreen(color::red);
  }
  else if (teamColor == 2) 
  {
    Brain.Screen.clearScreen(color::blue);
  }
  else
  {
    Brain.Screen.clearScreen(color::black);
  }
}

// This function is a thread that runs in the background to remind the driver of the end game.
void endgameTimer() {
  // Waits until the end game starts.
  while (Brain.Timer.time(sec) < END_GAME_SECONDS) {
    wait(500, msec);
  }
  if (endGameTimerEnabled)
  {
    printControllerScreen("end game");
    controller1.rumble("-");
  }

  // Checks motor health every 60 seconds during drive practice.
  while(true)
  {
    wait(60, seconds);
   // if (!autonTestMode) checkMotors(NUMBER_OF_MOTORS);
  }
}

void exitAuton()
{
  exitAutonMenu = true;
    // Clears the Brain timer.
  Brain.Timer.clear();
    // Starts the end game timer thread.
  thread endgameTimer_thread = thread(endgameTimer);
}

bool setupinertialSensor() {
  if (INERTIAL_PORT < 0) return true;
  wait(100, msec);
  if (!chassis.inertialSensor.installed()) {
    printControllerScreen("inertial failure", true);
    return false;  
  }

  chassis.inertialSensor.calibrate();
  
  int elapsed = 0;
  // Waits until the inertial sensor is calibrated.
  while (chassis.inertialSensor.isCalibrating()) {
    wait(100, msec);
    elapsed += 100;
  } 

  if (elapsed < 1000) {
    printControllerScreen("inertial failure", true);
    return false;  
  }

  // Rumbles the controller to indicate that the inertial sensor is calibrated.
  controller1.rumble(".");

  chassis.setGyroScale(INERTIAL_SCALE);
  return true;
}

void loadConfigParameters()
{
  // Load parameters from the SD card.
  if (Brain.SDcard.isInserted()) {
    if (Brain.SDcard.exists("parameters.txt")) {  
      // Open the file for reading.
      uint8_t  myReadBuffer[1000];  
      Brain.SDcard.loadfile("parameters.txt", myReadBuffer, sizeof(myReadBuffer));
      wait(0.5, seconds);

      char line_buffer[256];
      char* buffer_ptr = (char*)myReadBuffer;
      char* line_end;

      // Process the buffer line by line.
      while ((line_end = strchr(buffer_ptr, '\n')) != NULL) {
          // Copy the current line into the line_buffer.
          int line_len = line_end - buffer_ptr;
          strncpy(line_buffer, buffer_ptr, line_len);
          line_buffer[line_len] = '\0';

          // Find the position of the '=' character.
          char* equals_sign = strchr(line_buffer, '=');
          if (equals_sign != NULL) {
              // Null-terminate the key part of the string.
              *equals_sign = '\0';
              
              // Extract the key and value strings.
              char* key = trim_whitespace(line_buffer);
              char* value_str = trim_whitespace(equals_sign + 1);

              // Check if the line is for 'auton' or 'drive_mode'.
              if (strcmp(key, "auton") == 0) {
                  currentAutonSelection = atoi(value_str);
              } else if (strcmp(key, "drive_mode") == 0) {
                  drive_mode = atoi(value_str);
              }
              else if (strcmp(key, "color_sort") == 0) {
                  teamColor = atoi(value_str);
                  if(teamColor!=0) printControllerScreen(teamColor==1?"team red":"team blue");
                  wait(0.5, seconds);
              }
          }
          
          // Move the pointer to the start of the next line.
          buffer_ptr = line_end + 1;
      }
    }
  }
}

void saveConfigParameters()
{
  // Save parameters to the SD card.
  if (Brain.SDcard.isInserted()) {    
    // Create the parameter string with current values.
    char parameter_buffer[256];
    sprintf(parameter_buffer, "auton = %d\ndrive_mode = %d\ncolor_sort = %d\n", currentAutonSelection, drive_mode, teamColor);
    
    // Save the parameters to the SD card.
    int32_t result = Brain.SDcard.savefile("parameters.txt", (uint8_t*)parameter_buffer, strlen(parameter_buffer));
    
    if (result < 0) {
      printControllerScreen("save failed");
    }
    wait(0.5, seconds);
  } 
} 

// This function is called before the autonomous period starts.
void pre_auton() {
  // Sets up the inertial sensor.
  bool inertialSensorSetupSuccess = setupinertialSensor();

  bool motorsSetupSuccess = true;
  // Checks the motors.
  motorsSetupSuccess = checkMotors(NUMBER_OF_MOTORS);
  // Set the parameters for the chassis.
  setChassisDefaults();
  // Load parameters from the SD card.
  if (drive_mode >= 0) loadConfigParameters();
  // Shows the autonomous menu.
  if(motorsSetupSuccess && inertialSensorSetupSuccess) 
  {
    showAutonMenu();
    registerAutonTestButtons();
  }
}

// ----------------------------------------------------------------------------
//                 For Testing Autonomous and Configuration
// ----------------------------------------------------------------------------

void autonTestButtonCheck()
{
  Brain.Timer.clear();

    // Enter auton test mode if Button A is held down within 3 seconds of driver control.
  while (Brain.Timer.time(sec) < 3 && !autonTestMode) {
    if (controller1.ButtonA.pressing())
    {
      wait(500, msec);
      if (controller1.ButtonA.pressing())
      {
        controller1.rumble("-");
        printControllerScreen("Test mode: ON");
        waitUntil(!controller1.ButtonA.pressing());
        showAutonMenu();
        autonTestMode = true;
        wait(1, seconds);
        break;
      }
    }
    wait(50, msec);
  }
  while(true)
  {
    if (autonTestMode) 
    {
      if(controller1.ButtonX.pressing())
      {
        waitUntil(!controller1.ButtonX.pressing());
        controller1.rumble(".");
        changeDriveMode();
      }
      if(controller1.ButtonRight.pressing())
      {
        waitUntil(!controller1.ButtonRight.pressing());
        controller1.rumble(".");
        // Scroll through the auton menu.
        currentAutonSelection = (currentAutonSelection + 1) % autonNum;
        saveConfigParameters();
        showAutonMenu();
      }
      if(controller1.ButtonLeft.pressing())
      {
        waitUntil(!controller1.ButtonLeft.pressing());
        controller1.rumble(".");
        // Change team color
        changeTeamColor();
        saveConfigParameters();
        showAutonMenu();
      }
      if(controller1.ButtonA.pressing())
      {
        waitUntil(!controller1.ButtonA.pressing());
        // Run the selected autonomous routine for testing and display the run time.
        controller(primary).rumble(".");
        double t1 = Brain.Timer.time(sec);
        runAutonItem(); 
        double t2 = Brain.Timer.time(sec);
        char timeMsg[30];
        sprintf(timeMsg, "run time: %.1f", t2-t1);
        printControllerScreen(timeMsg);
        chassis.stop(coast);
      }
    } 
    wait(100, msec);
  }
}

void skill()
{
  // sequence of actions for skill mode
  while(controller1.ButtonX.pressing())  // if button X is held down, run the next skill step
  {
    run_skill_step();
    skillStep++;
  }
}


// Check the controller button press for autonomous testing.
void registerAutonTestButtons()
{
  if (!endGameTimerEnabled)
  {
    thread autonTestButtonThread = thread(autonTestButtonCheck);
  }
  if (skillStep > 0)
  {
    controller1.ButtonX.pressed(skill);
  }
}



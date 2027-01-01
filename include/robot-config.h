#pragma once
using namespace vex;

// you can define multiple robots with different motor configs
#define william_test_bot 

#define UNUSED_PORT -21

#ifdef practice_bot
const int LEFT_PORT1 = 20;
const int LEFT_PORT2 = -10;
const int LEFT_PORT3 = UNUSED_PORT;
const int RIGHT_PORT1 = -2;
const int RIGHT_PORT2 = 9;
const int RIGHT_PORT3 = UNUSED_PORT;
const float WHEEL_DIAMETER = 2.75;
const float GEAR_RATIO = 0.75;

const int DRIVE_MODE = 0; //1 = double arcade, 2 = tank, 0 = single arcade
const bool LEFT_RIGHT_STICK_SWAP = false;
const int SPEED_LIMIT = 100; // drive speed limit when lift is at max height, set to 100 if no speed reduction is needed

const int INERTIAL_PORT = 14;
const int INERTIAL_SCALE = 360;

const int GRABBER_PORT = -12;

const int LIFT_PORT1 = 18;
const int LIFT_PORT2 = UNUSED_PORT;
const int LIFT_SENSOR_PORT = 13;  
const float LIFT_MAX_HEIGHT = 700; // the max lift position, Set to 0 if lift position can not be correctly measured.

const int ROLLER_PORT = 1;  
const int OPTICAL_PORT = UNUSED_PORT;  

const int NUMBER_OF_MOTORS = 7;

#endif

#ifdef william_test_bot
const int LEFT_PORT1 = -6;
const int LEFT_PORT2 = -7;
const int LEFT_PORT3 = UNUSED_PORT;  // use unused port for the third left motor
const int RIGHT_PORT1 = 4;
const int RIGHT_PORT2 = 5;
const int RIGHT_PORT3 = UNUSED_PORT; // use unused port for the third right motor
const float WHEEL_DIAMETER = 2.75;
const float GEAR_RATIO = 0.75;  // default cartiridge is 600rpm

const int DRIVE_MODE = 1;  //1 = double arcade, 2 = tank
const bool LEFT_RIGHT_STICK_SWAP = false;
const int SPEED_LIMIT = 100; // drive speed limit when lift is at max height, set to 100 if no speed reduction is needed

const int INERTIAL_PORT = 10;  //use unused negative port number to skip inertial sensor setup
const int INERTIAL_SCALE = 360;

const int GRABBER_PORT = -1;  // use unused port for the outtake motor

const int LIFT_PORT1 = 18;
const int LIFT_PORT2 = -19;  // use unused port for the second lift motor
const int BANSHEE_SENSOR_PORT = 13;  // use unused port for the lift rotation sensor
const float LIFT_MAX_HEIGHT = 0;  // the max lift position is not set

const int ROLLER_PORT = -20;  //intake port
const int BANSHEE_PORT = -15;  //banshee port
const int OPTICAL_PORT = UNUSED_PORT;  // use unused port for the optical sensor

const int NUMBER_OF_MOTORS = 2;

#endif

// external variables
extern motor_group liftMotor;
extern motor grabberMotor;
extern motor rollerMotor;
extern motor bansheeMotor;

float speedLimitWithHeight();
float getLiftPosition(bool printPosition = false);
void lift_up_to_position(int position, bool wait);
void lift_down_to_position(int position, bool wait);
void banshee();
void banshee45();
void intake();
void outtake();
void stop_intake_outtake();
void matchload();

// ------------------------------------------------------------------------
//              System setup
// ------------------------------------------------------------------------

// A global instance of the brain used for printing to the V5 Brain screen.
extern brain Brain;
extern controller controller1;
// Forward declaration of the Drive class.
class Drivetrain;
// A global instance of the Drive class.
extern Drivetrain chassis;
extern int drive_mode;

void additionalSetupDriver();
void additionalSetupAuton();
void setChassisDefaults();
void quickTestCode();
void changeDriveMode();
void usercontrol();
void setupButtonMapping();


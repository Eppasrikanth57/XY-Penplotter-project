#include <Arduino.h>
#include <stdint.h>
#include "SCMD.h"
#include "SCMD_config.h" //Contains #defines for common SCMD register names and values
#include "Wire.h"

SCMD myMotorDriver; //This creates the main object of one motor driver and connected peripherals.

void setup()
{
  pinMode(12, INPUT_PULLUP); //Use to halt motor movement (ground)

  Serial.begin(9600);
  Serial.println("Starting sketch.");

  //***** Configure the Motor Driver's Settings *****//
  //  .commInter face is I2C_MODE 
  myMotorDriver.settings.commInterface = I2C_MODE;

  //  set address if I2C configuration selected with the config jumpers
  myMotorDriver.settings.I2CAddress = 0x5D; //config pattern is "1000" (default) on board for address 0x5D

  //  set chip select if SPI selected with the config jumpers
  myMotorDriver.settings.chipSelectPin = 10;

  //*****initialize the driver get wait for idle*****//
  while ( myMotorDriver.begin() != 0xA9 ) //Wait until a valid ID word is returned
  {
    Serial.println( "ID mismatch, trying again" );
    delay(500);
  }
  Serial.println( "ID matches 0xA9" );

  //  Check to make sure the driver is done looking for peripherals before beginning
  Serial.print("Waiting for enumeration...");
  while ( myMotorDriver.ready() == false );
  Serial.println("Done.");
  Serial.println();

  //*****Set application settings and enable driver*****//

  //Uncomment code for motor 0 inversion
while( myMotorDriver.busy() );
myMotorDriver.inversionMode(0, 1); //invert motor 0

  //Uncomment code for motor 1 inversion
  while ( myMotorDriver.busy() ); //Waits until the SCMD is available.
  myMotorDriver.inversionMode(1, 1); //invert motor 1

  while ( myMotorDriver.busy() );
  myMotorDriver.enable(); //Enables the output driver hardware

}

#define LEFT_MOTOR 0
#define RIGHT_MOTOR 1
void loop()
{
  //pass setDrive() a motor number, direction as 0(call 0 forward) or 1, and level from 0 to 255
  //Stop motor
  //Stop motor
  // if jumper is placed between pin 8 and ground

  BottomToTop();
  stop();
  LSToRS();
  stop();
  TopToBottom();
  stop();
  RSToLS();
  stop();
  CrossULEToR();
  stop();
  CrossURToLe();
  stop();
  CrossDRToLe();
   stop();
   CrossDLeToR();
   stop();
   
}
void BottomToTop() //1
{   myMotorDriver.setDrive( LEFT_MOTOR, 1, 200);
    myMotorDriver.setDrive( RIGHT_MOTOR, 0, 200);
   delay(985.912);
}
void LSToRS() //2
{   myMotorDriver.setDrive( LEFT_MOTOR, 0, 200);
    myMotorDriver.setDrive( RIGHT_MOTOR, 0,200);
   delay(1215.6169);
}
void TopToBottom()  //3
{   myMotorDriver.setDrive( LEFT_MOTOR, 0, 200);
    myMotorDriver.setDrive( RIGHT_MOTOR, 1, 200);
   delay(1060.975);
   }

void RSToLS()  //4
{   myMotorDriver.setDrive( LEFT_MOTOR, 1, 200);
    myMotorDriver.setDrive( RIGHT_MOTOR, 1, 200);
   delay(1070.934);
}
 void CrossULEToR()  //5
{
 //myMotorDriver.setDrive( LEFT_MOTOR, 1, 500);
  myMotorDriver.setDrive( RIGHT_MOTOR, 0,255);
   delay(1342.797);
}
void CrossURToLe()  //6
{   myMotorDriver.setDrive( LEFT_MOTOR, 1, 255);
    //myMotorDriver.setDrive( RIGHT_MOTOR, 1,500);
   delay(676.5825);
}
void CrossDRToLe()//7
{   //myMotorDriver.setDrive( LEFT_MOTOR, 0, 0);
   myMotorDriver.setDrive( RIGHT_MOTOR, 1, 255);
  delay(711.3143);
}

void CrossDLeToR()//8    
{   myMotorDriver.setDrive( LEFT_MOTOR, 0, 255);
    //myMotorDriver.setDrive( RIGHT_MOTOR, 0, 0);
   delay(1978.777);
}

void stop()
  {   myMotorDriver.setDrive( LEFT_MOTOR, 0, 0);
  myMotorDriver.setDrive( RIGHT_MOTOR,0 , 0);
   delay(5000);
}




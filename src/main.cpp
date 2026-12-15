#include <Arduino.h>
#include "stepper.h"
#include "solenoid.h"
#include "linearActuator.h"
#include "bopItSequence.h"

void setup()
{
    // stepperInit();
    // bopitSetup();
    linearActuatorSetup();
    // solenoidInit();
}

void loop()
{
    // bopItSequence();
    //  Serial.println("loop");
    //  delay(1000);
    //  linearActuator(0);
    //  delay(2000);
    linearActuator(20);
    delay(1000);
    linearActuator(0);
    delay(1000);
    // solenoid();
}
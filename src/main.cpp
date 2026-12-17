#include <Arduino.h>
#include "stepper.h"
#include "solenoid.h"
#include "linearActuator.h"
#include "bopItSequence.h"

void setup()
{
    bopitSetup(); // setup function for bopit sequence
}

void loop()
{
    bopItSequence(); // main sequence of code to play the bopit game
}
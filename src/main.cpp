#include <Arduino.h>
#include "stepper.h"
#include "solenoid.h"
#include "linearActuator.h"
#include "bopItSequence.h"

void setup()
{

    bopitSetup();
}

void loop()
{
    bopItSequence();
}
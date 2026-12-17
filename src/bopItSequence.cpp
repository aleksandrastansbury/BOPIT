#include "linearActuator.h"
#include "solenoid.h"
#include "stepper.h"
#include <Arduino.h>
#include "bopItSequence.h"

const int TWIST_STEPS = 75;   // takes ~75 steps to twist the knob
const int PULL_DISTANCE = 30; // extends the linear actuator to full distance

void bopitSetup() // sets up all the actuars for helper functions
{
    solenoidInit();
    linearActuatorSetup();
    stepperInit();
    bopItSequence();
}

// pretty self explanatory, bop function activates solenoid
void bop()
{
    solenoid();
}

// twist function uses stepper
void twist()
{
    stepperCCW(TWIST_STEPS);
}

// pull function uses linear actuator and extends it the required distance
void pull()
{
    linearActuator(PULL_DISTANCE);
    delay(1000);
    linearActuator(0);
}

// actual bopit playing sequence
void bopItSequence()
{
    delay(500);

    bop();
    delay(4370);
    bop();
    delay(1200);
    twist();
    pull();
}

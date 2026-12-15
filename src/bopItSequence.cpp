#include "linearActuator.h"
#include "solenoid.h"
#include "stepper.h"
#include <Arduino.h>
#include "bopItSequence.h"

const int TWIST_STEPS = 100;  // perchance this is a guess so it will be revised later
const int PULL_DISTANCE = 10; // also perchance a guess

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

void bopitSetup()
{
    solenoidInit();
    linearActuatorSetup();
    stepperInit();
    bopItSequence();
}

// actual bopit playing sequence
void bopItSequence()
{
    delay(3000); // adding this for safety purposes but I might get rid of it if you guys make me mad

    bop();
    twist();
    pull();
}
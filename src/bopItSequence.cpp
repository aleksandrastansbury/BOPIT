#include "linearActuator.h"
#include "solenoid.h"
#include "stepper.h"
// TODO: Hardcode the sequence of actions for the bopit toy here
void setup()
{
    // bop - solenoid
    solenoid();
    // twist - stepper
    stepperCCW(100); // CHANGE THIS VALUE LATER ITS JUST A GUESS LMAO
    // pull - linear actuator
    linearActuator(10); // CHANGE THIS VALUE TOO IT'S ALSO A GUESS
    // twist
    // bop
    // bop
    // pull
}

void loop()
{
}
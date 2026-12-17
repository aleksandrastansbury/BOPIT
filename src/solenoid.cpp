#include "solenoid.h"
#include <Arduino.h>

#define SOLENOID_PIN 6

void solenoidInit()
{
    pinMode(SOLENOID_PIN, OUTPUT); // sets the solenoid pin as an output
}
void solenoid()
{
    digitalWrite(SOLENOID_PIN, HIGH); // extends the two solenoids
    delay(400);
    digitalWrite(SOLENOID_PIN, LOW); // retracts the two solenoids
    delay(400);
}

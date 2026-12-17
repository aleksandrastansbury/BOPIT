#include "linearActuator.h"
#include <Arduino.h>
#include <JrkG2.h>

JrkG2Serial jrk(Serial1);

// establishes a serial connection with Jrk
void linearActuatorSetup()
{
    Serial1.begin(9600, SERIAL_8N1, JRK_RX, JRK_TX);
    delay(500);
    jrk.getErrorFlagsHalting();
    jrk.setTarget(2048);
}

void linearActuator(int distance)
{
    if (distance < 0) // prevents overextending the linear actuator
    {
        distance = 0;
    }
    else if (distance > 30) // same as above
    {
        distance = 30;
    }

    int m = int(MAX_R - MIN_R) / 30;   // computes the slope
    int target = m * distance + MIN_R; // converts distance to Jrk target
    jrk.setTarget(target);             // sends the target over serial
    delay(3000);
}

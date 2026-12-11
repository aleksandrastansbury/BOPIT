#include "linearActuator.h"
#include <Arduino.h>
#include <JrkG2.h>

JrkG2Serial jrk(Serial1);

void linearActuatorSetup()
{
    Serial1.begin(9600, SERIAL_8N1, JRK_RX, JRK_TX);
    delay(500);
    jrk.getErrorFlagsHalting();
    jrk.setTarget(2048);
}

void linearActuator(int distance)
{
    if (distance < 0)
    {
        distance = 0;
    }
    else if (distance > 30)
    {
        distance = 30;
    }

    int m = int(MAX_R - MIN_R) / 30;
    int target = m * distance + MIN_R;
    jrk.setTarget(target);
    delay(3000);
}

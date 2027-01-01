/*
 * Blink LEDs D1 and D2 in turn, 500 ms each.
 * The LEDs are wired +3.3V -> 4k7 -> LED -> DIO, so LOW turns them on.
 */

#include <Arduino.h>

void setup()
{
    pinMode(LED_D1, OUTPUT);
    pinMode(LED_D2, OUTPUT);
}

void loop()
{
    digitalWrite(LED_D1, LOW);
    digitalWrite(LED_D2, HIGH);
    delay(500);
    digitalWrite(LED_D1, HIGH);
    digitalWrite(LED_D2, LOW);
    delay(500);
}

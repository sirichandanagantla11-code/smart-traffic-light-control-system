#include <Arduino.h>

int red = 8;
int yellow = 9;
int green = 10;
int buzzer = 6;
int button = 2;

void setup()
{
    pinMode(red, OUTPUT);
    pinMode(yellow, OUTPUT);
    pinMode(green, OUTPUT);
    pinMode(buzzer, OUTPUT);
    pinMode(button, INPUT_PULLUP);

    Serial.begin(9600);
}

void loop()
{
    digitalWrite(red, HIGH);
    digitalWrite(yellow, LOW);
    digitalWrite(green, LOW);
    Serial.println("RED LIGHT ON");
    delay(2000);

    digitalWrite(red, LOW);
    digitalWrite(yellow, HIGH);
    Serial.println("YELLOW LIGHT ON");
    delay(2000);

    digitalWrite(yellow, LOW);
    digitalWrite(green, HIGH);
    Serial.println("GREEN LIGHT ON");
    delay(2000);

    digitalWrite(green, LOW);

    if (digitalRead(button) == LOW)
    {
        Serial.println("BUTTON PRESSED");
        tone(buzzer, 1000);
        delay(1000);
        noTone(buzzer);
    }
}

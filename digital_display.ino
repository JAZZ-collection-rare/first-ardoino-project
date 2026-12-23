
#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

unsigned long seconds = 0;
unsigned long previousMillis = 0;

void setup() {
    lcd.begin(16, 2);
    lcd.print("Digital Clock");
    delay(1500);
    lcd.clear();
}

void loop() {
    if (millis() - previousMillis >= 1000) {
        previousMillis += 1000;
        seconds++;

        int hours = (seconds / 3600) % 24;
        int minutes = (seconds / 60) % 60;
        int secs = seconds % 60;

        lcd.setCursor(0, 0);
        lcd.print("Time: ");

        if (hours < 10) lcd.print("0");
        lcd.print(hours);
        lcd.print(":");

        if (minutes < 10) lcd.print("0");
        lcd.print(minutes);
        lcd.print(":");

        if (secs < 10) lcd.print("0");
        lcd.print(secs);
    }
}

#include <Arduino.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define LDR_PIN 34
#define THRESHOLD 2000

// Với thư viện marcoschwartz
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(115200);

  lcd.init();          // BẮT BUỘC
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("CAM BIEN LDR");
  delay(2000);
  lcd.clear();
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);

  Serial.print("Gia tri LDR: ");
  Serial.println(ldrValue);

  lcd.setCursor(0, 0);
  lcd.print("Gia tri: ");
  lcd.print(ldrValue);
  lcd.print("   ");

  lcd.setCursor(0, 1);
  if (ldrValue > THRESHOLD) {
    lcd.print("CO ANH SANG   ");
  } else {
    lcd.print("KHONG ANH SANG");
  }

  delay(500);
}

// ═══════════════════════════════════════════════
//         SMART IRRIGATION SYSTEM
//         Final Working Code
// ═══════════════════════════════════════════════

#include <Wire.h>
#include <DHT.h>
#include <LiquidCrystal_I2C.h>

// ── PIN NUMBERS ─────────────────────────────────
#define DHTPIN        2
#define DHTTYPE       DHT11
#define SOIL_PIN      A0
#define BUZZER_PIN    8
#define PIR_PIN       7
#define PUMP_PIN      9

// ── SETTINGS ────────────────────────────────────
#define SOIL_DRY      500    // above 500 = dry = pump ON
#define HUMID_MAX     70.0   // above 70% = pump OFF
#define TEMP_HOT      40.0   // above 40C = too hot warning

// ── OBJECTS ─────────────────────────────────────
DHT dht(DHTPIN, DHTTYPE);

// Try address 0x27 first
// If LCD still blank → change 0x27 to 0x3F
LiquidCrystal_I2C lcd(0x27, 16, 2);

// ═══════════════════════════════════════════════
void setup() {
  Serial.begin(9600);
  dht.begin();

  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(PIR_PIN,    INPUT);
  pinMode(PUMP_PIN,   OUTPUT);

  // Everything OFF at start
  digitalWrite(PUMP_PIN,   LOW);
  digitalWrite(BUZZER_PIN, LOW);

  // Start LCD
  Wire.begin();
  lcd.init();
  lcd.backlight();
  lcd.clear();

  // Welcome message
  lcd.setCursor(0, 0);
  lcd.print(" Smart Irrigate ");
  lcd.setCursor(0, 1);
  lcd.print("  Starting...   ");
  delay(3000);
  lcd.clear();

  Serial.println("==========================");
  Serial.println("  Smart Irrigation Ready  ");
  Serial.println("==========================");
}

// ═══════════════════════════════════════════════
void loop() {

  // ── READ SENSORS ──────────────────────────────
  float humidity    = dht.readHumidity();
  float temperature = dht.readTemperature();
  int   soilValue   = analogRead(SOIL_PIN);
  int   motion      = digitalRead(PIR_PIN);

  // ── DHT11 ERROR CHECK ─────────────────────────
  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("ERROR: DHT11 not responding!");
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("  DHT11 ERROR!  ");
    lcd.setCursor(0, 1);
    lcd.print(" Check D2 Wire  ");
    digitalWrite(PUMP_PIN,   LOW);
    digitalWrite(BUZZER_PIN, LOW);
    delay(2000);
    return;
  }

  // ── DECIDE PUMP ───────────────────────────────
  bool soilDry     = (soilValue   >  SOIL_DRY);
  bool humidHigh   = (humidity    >  HUMID_MAX);
  bool pumpON      = (soilDry && !humidHigh);

  // ── CONTROL PUMP ──────────────────────────────
  if (pumpON) {
    digitalWrite(PUMP_PIN, HIGH);   // PUMP ON
  } else {
    digitalWrite(PUMP_PIN, LOW);    // PUMP OFF
  }

  // ── BUZZER — ONLY when pump is ON ─────────────
  if (pumpON) {
    // Short beep to indicate pump is running
    digitalWrite(BUZZER_PIN, HIGH);
    delay(300);
    digitalWrite(BUZZER_PIN, LOW);
  } else {
    // Pump OFF = buzzer fully silent
    digitalWrite(BUZZER_PIN, LOW);
  }

  // ── LCD LINE 1 — Temperature & Humidity ───────
  lcd.setCursor(0, 0);
  lcd.print("T:");
  lcd.print(temperature, 1);
  lcd.print("C");

  // padding so old characters get cleared
  if      (temperature < 10)  lcd.print("   ");
  else if (temperature < 100) lcd.print("  ");

  lcd.print(" H:");
  lcd.print((int)humidity);
  lcd.print("%  ");

  // ── LCD LINE 2 — Pump Status ──────────────────
  lcd.setCursor(0, 1);

  if (pumpON) {
    if (temperature >= TEMP_HOT) {
      lcd.print("PUMP ON  HOT!   ");
    } else {
      lcd.print("PUMP ON  ");
      lcd.print((int)temperature);
      lcd.print("C      ");
    }
  } else {
    if (!soilDry) {
      lcd.print("PUMP OFF ");
      lcd.print((int)temperature);
      lcd.print("C      ");
    } else if (humidHigh) {
      lcd.print("PUMP OFF HUMID  ");
    } else {
      lcd.print("PUMP OFF        ");
    }
  }

  // ── SERIAL MONITOR ────────────────────────────
  Serial.println("--------------------------");
  Serial.print("Temp      : ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidity  : ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Soil Value: ");
  Serial.print(soilValue);
  Serial.println("  (500+ = dry)");

  Serial.print("Soil      : ");
  Serial.println(soilDry   ? "DRY"  : "WET");

  Serial.print("Pump      : ");
  Serial.println(pumpON    ? "ON"   : "OFF");

  Serial.print("Buzzer    : ");
  Serial.println(pumpON    ? "BEEPING" : "SILENT");

  Serial.print("Motion    : ");
  Serial.println(motion == HIGH ? "DETECTED" : "None");
  Serial.println("--------------------------");

  delay(2000);
}

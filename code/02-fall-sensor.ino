const int TILT_PIN = 2; // Tilt sensor (simulates fall)
const int BUTTON_PIN = 3; // Alert cancel button
const int BUZZER_PIN = 8; // Piezo alarm buzzer
const int LED_PIN = 13; // Visual alert LED

bool fallDetected = false;
bool alarmActive = false;
unsigned long fallTime = 0;
const unsigned long CANCEL_WINDOW = 3000; // 3-second false-alarm cancellation window

void setup() {
pinMode(TILT_PIN, INPUT_PULLUP);
pinMode(BUTTON_PIN, INPUT_PULLUP);
pinMode(BUZZER_PIN, OUTPUT);
pinMode(LED_PIN, OUTPUT);
Serial.begin(9600);
Serial.println("Fall-Detection Bracelet: Monitoring started...");
}

void loop() {
bool isTilted = (digitalRead(TILT_PIN) == LOW);
bool isCancelPressed = (digitalRead(BUTTON_PIN) == LOW);

// Cancel alert if button is pressed
if (isCancelPressed && (fallDetected || alarmActive)) {
fallDetected = false;
alarmActive = false;
digitalWrite(LED_PIN, LOW);
noTone(BUZZER_PIN);
Serial.println("Alert cancelled by user.");
delay(500);
return;
}

// Detect sudden tilt / fall
if (isTilted && !fallDetected && !alarmActive) {
fallDetected = true;
fallTime = millis();
Serial.println("Fall detected! Press button within 3 seconds to cancel...");
}

// Blink LED during the 3-second grace period
if (fallDetected && !alarmActive) {
digitalWrite(LED_PIN, (millis() / 250) % 2);
if (millis() - fallTime >= CANCEL_WINDOW) {
alarmActive = true;
Serial.println("SOS! EMERGENCY ALARM TRIGGERED!");
}
}

// Full emergency alarm (sound + light)
if (alarmActive) {
digitalWrite(LED_PIN, HIGH);
tone(BUZZER_PIN, 1000);
}
}

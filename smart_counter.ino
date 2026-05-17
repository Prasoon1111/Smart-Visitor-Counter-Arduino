const int TRIG_ECHO_PIN = 7;
const int LED_PIN = 9;
const int RELAY_PIN = 2;

int humanCount = 0;
int detected = 0;

void setup()
{
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);
}

void loop()
{
  long duration, distanceCM;

  // Set sensor pin as OUTPUT
  pinMode(TRIG_ECHO_PIN, OUTPUT);

  digitalWrite(TRIG_ECHO_PIN, LOW);
  delayMicroseconds(2);

  // Send ultrasonic pulse
  digitalWrite(TRIG_ECHO_PIN, HIGH);
  delayMicroseconds(5);

  digitalWrite(TRIG_ECHO_PIN, LOW);

  // Read echo signal
  pinMode(TRIG_ECHO_PIN, INPUT);

  duration = pulseIn(TRIG_ECHO_PIN, HIGH);

  // Convert to centimeters
  distanceCM = microsecondsToCentimeters(duration);

  // Check if object detected within 15 cm
  if (distanceCM < 15)
  {
    digitalWrite(RELAY_PIN, HIGH);
    digitalWrite(LED_PIN, HIGH);

    // Prevent multiple counting
    if (detected == 0)
    {
      detected = 1;

      humanCount++;

      Serial.println("Welcome to the shop!");

      Serial.print("You are the ");
      Serial.print(humanCount);

      if (humanCount == 1)
      {
        Serial.println("st person in the shop.");
      }
      else if (humanCount == 2)
      {
        Serial.println("nd person in the shop.");
      }
      else if (humanCount == 3)
      {
        Serial.println("rd person in the shop.");
      }
      else
      {
        Serial.println("th person in the shop.");
      }
    }

    delay(1000);
  }
  else
  {
    detected = 0;

    digitalWrite(RELAY_PIN, LOW);
    digitalWrite(LED_PIN, LOW);

    delay(500);
  }
}

// Convert microseconds to centimeters
long microsecondsToCentimeters(long microseconds)
{
  return microseconds / 29 / 2;
}
#include <Servo.h>

Servo myservo;

int pir = 7;
int led1 = 2;

void setup()
{
  pinMode(pir, INPUT);
  pinMode(led1, OUTPUT);

  myservo.attach(8);

  Serial.begin(9600);

  myservo.write(0);
  digitalWrite(led1, LOW);
}

void loop()
{
  int x = digitalRead(pir);

  Serial.println(x);

  if (x == HIGH)
  {
    myservo.write(90);
    digitalWrite(led1, HIGH);

    delay(3000);

    myservo.write(0);
    digitalWrite(led1, LOW);

    // Wait until motion signal becomes LOW
    while (digitalRead(pir) == HIGH)
    {
      delay(50);
    }
  }

  delay(100);
}
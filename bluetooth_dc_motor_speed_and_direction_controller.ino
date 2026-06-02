#define ENA 5
#define IN1 6
#define IN2 7

int motorSpeed = 255;

void setup()
{
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);

  analogWrite(ENA, motorSpeed);
}

void loop()
{
  if (Serial.available())
  {
    char cmd = Serial.read();

    switch(cmd)
    {
      case 'F':
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);
        break;

      case 'R':
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);
        break;

      case 'S':
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, LOW);
        break;

      case '0':
        motorSpeed = 0;
        break;

      case '1':
        motorSpeed = 25;
        break;

      case '2':
        motorSpeed = 50;
        break;

      case '3':
        motorSpeed = 75;
        break;

      case '4':
        motorSpeed = 100;
        break;

      case '5':
        motorSpeed = 125;
        break;

      case '6':
        motorSpeed = 150;
        break;

      case '7':
        motorSpeed = 175;
        break;

      case '8':
        motorSpeed = 200;
        break;

      case '9':
        motorSpeed = 255;
        break;
    }

    analogWrite(ENA, motorSpeed);
  }
}

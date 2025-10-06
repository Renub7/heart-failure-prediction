int RLED = 7;
int YLED = 4;
int GLED = 2;

void setup()
{
  pinMode(RLED, OUTPUT);
  pinMode(YLED, OUTPUT);
  pinMode(GLED, OUTPUT);
}

void loop()
{ 
  digitalWrite(RLED, HIGH);
  delay(3000);
  digitalWrite(RLED, LOW);
  delay(500);

  digitalWrite(RLED, HIGH);
  delay(500);
  digitalWrite(RLED, LOW);
  delay(500);

  digitalWrite(RLED, HIGH);
  delay(500);
  digitalWrite(RLED, LOW);
  delay(500);

  digitalWrite(YLED, HIGH);
  delay(1320);
  digitalWrite(YLED, LOW);

  digitalWrite(GLED, HIGH);
  delay(3000);
  digitalWrite(GLED, LOW);
  delay(500);

  digitalWrite(GLED, HIGH);
  delay(500);
  digitalWrite(GLED, LOW);
  delay(500);

  digitalWrite(GLED, HIGH);
  delay(500);
  digitalWrite(GLED, LOW);
  delay(500);
  
  digitalWrite(YLED, HIGH);
  delay(2000);
  digitalWrite(YLED, LOW);

  digitalWrite(RLED, HIGH);
  delay(2000);
  digitalWrite(RLED, LOW);
}
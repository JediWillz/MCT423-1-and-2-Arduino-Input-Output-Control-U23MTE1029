// Button pins
int M = 2;
int L = 3;
int R = 4;
int S = 5;

void setup()
{
  pinMode(M, INPUT_PULLUP);
  pinMode(L, INPUT_PULLUP);
  pinMode(R, INPUT_PULLUP);
  pinMode(S, INPUT_PULLUP);

  Serial.begin(9600);
}

void loop()
{
  int btnM = digitalRead(M);
  int btnL = digitalRead(L);
  int btnR = digitalRead(R);
  int btnS = digitalRead(S);

  if (btnS == LOW)
  {
    Serial.write('S');
  }

  else if (btnM == LOW)
  {
    Serial.write('M');
  }

  else if (btnL == LOW)
  {
    Serial.write('L');
  }

  else if (btnR == LOW)
  {
    Serial.write('R');
  }
  
  else
  {
    Serial.write('N');
  }
}

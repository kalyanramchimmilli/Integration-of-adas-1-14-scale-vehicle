// L298N Motor Driver Pins
const int EnableL = 5;   // Left motor enable
const int HighL   = 6;   // Left motor direction
const int LowL    = 7;

const int EnableR = 10;  // Right motor enable
const int HighR   = 8;   // Right motor direction
const int LowR    = 9;

// Input pins from Raspberry Pi
const int D0 = 0;  // LSB
const int D1 = 1;
const int D2 = 2;
const int D3 = 3;  // MSB

int a, b, c, d;
int data;

void setup()
{
  pinMode(EnableL, OUTPUT);
  pinMode(HighL, OUTPUT);
  pinMode(LowL, OUTPUT);

  pinMode(EnableR, OUTPUT);
  pinMode(HighR, OUTPUT);
  pinMode(LowR, OUTPUT);

  pinMode(D0, INPUT_PULLUP);
  pinMode(D1, INPUT_PULLUP);
  pinMode(D2, INPUT_PULLUP);
  pinMode(D3, INPUT_PULLUP);

  Stop();
}

void loop()
{
  ReadData();

  switch (data)
  {
    case 0: Forward(); break;   // 0000
    case 1: Right1();  break;   // 0001
    case 2: Right2();  break;   // 0010
    case 3: Right3();  break;   // 0011
    case 4: Left1();   break;   // 0100
    case 5: Left2();   break;   // 0101
    case 6: Left3();   break;   // 0110
    case 7: LaneEnd(); break;   // 0111
    case 8: Stop();    break;   // 1000
    case 9: Object();  break;   // 1001
    default: Stop();   break;
  }
}

// -------------------- FUNCTIONS --------------------

void ReadData()
{
  a = digitalRead(D0);
  b = digitalRead(D1);
  c = digitalRead(D2);
  d = digitalRead(D3);

  data = (8 * d) + (4 * c) + (2 * b) + a;
}

void Forward()
{
  digitalWrite(EnableL, HIGH);
  digitalWrite(EnableR, HIGH);

  digitalWrite(HighL, HIGH);
  digitalWrite(LowL, LOW);

  digitalWrite(HighR, HIGH);
  digitalWrite(LowR, LOW);
}

void Stop()
{
  digitalWrite(EnableL, LOW);
  digitalWrite(EnableR, LOW);

  digitalWrite(HighL, LOW);
  digitalWrite(LowL, LOW);

  digitalWrite(HighR, LOW);
  digitalWrite(LowR, LOW);
}

void Right1()
{
  digitalWrite(EnableL, HIGH);
  digitalWrite(EnableR, HIGH);

  digitalWrite(HighL, HIGH);
  digitalWrite(LowL, LOW);

  digitalWrite(HighR, LOW);
  digitalWrite(LowR, LOW);
}

void Right2()
{
  digitalWrite(EnableL, HIGH);
  digitalWrite(EnableR, HIGH);

  digitalWrite(HighL, HIGH);
  digitalWrite(LowL, LOW);

  digitalWrite(HighR, LOW);
  digitalWrite(LowR, HIGH);
}

void Right3()
{
  digitalWrite(EnableL, HIGH);
  digitalWrite(EnableR, LOW);

  digitalWrite(HighL, HIGH);
  digitalWrite(LowL, LOW);
}

void Left1()
{
  digitalWrite(EnableL, HIGH);
  digitalWrite(EnableR, HIGH);

  digitalWrite(HighL, LOW);
  digitalWrite(LowL, LOW);

  digitalWrite(HighR, HIGH);
  digitalWrite(LowR, LOW);
}

void Left2()
{
  digitalWrite(EnableL, HIGH);
  digitalWrite(EnableR, HIGH);

  digitalWrite(HighL, LOW);
  digitalWrite(LowL, HIGH);

  digitalWrite(HighR, HIGH);
  digitalWrite(LowR, LOW);
}

void Left3()
{
  digitalWrite(EnableL, LOW);
  digitalWrite(EnableR, HIGH);

  digitalWrite(HighR, HIGH);
  digitalWrite(LowR, LOW);
}

void LaneEnd()
{
  Stop();
}

void Object()
{
  Forward();   // slow forward or custom logic
}

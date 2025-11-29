
void setup()
{
  Serial.begin(9600); // port monitoring
  pinMode(A1, INPUT);
  pinMode(10, OUTPUT);
};

void loop()
{
  int val = analogRead(A1);
  val = val / 4;
  Serial.println(val);
  
  analogWrite(10, val);
  delay(100);
}
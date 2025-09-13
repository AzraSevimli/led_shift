int red_led=6, orange_led=5, yellow_led=4, white_led=3;
int button=2;
int counter=0;

void setup()
{
  pinMode(red_led, OUTPUT);
  pinMode(orange_led, OUTPUT);
  pinMode(yellow_led, OUTPUT);
  pinMode(white_led, OUTPUT);
  pinMode(button, INPUT);
}

void loop()
{
  if(digitalRead(button)==HIGH)
  {
    counter=counter+1;
  }
  
  if(counter==1)
  {
   digitalWrite(red_led, HIGH);
   digitalWrite(orange_led, LOW);
   digitalWrite(yellow_led, LOW);
   digitalWrite(white_led, LOW);
  }
  
  else if(counter==2)
  {
   digitalWrite(red_led, LOW);
   digitalWrite(orange_led, HIGH);
   digitalWrite(yellow_led, LOW);
   digitalWrite(white_led, LOW);
  }
  
  else if(counter==3)
  {
   digitalWrite(red_led, LOW);
   digitalWrite(orange_led, LOW);
   digitalWrite(yellow_led, HIGH);
   digitalWrite(white_led, LOW);
  }
  
  else if(counter==4)
  {
   digitalWrite(red_led, LOW);
   digitalWrite(orange_led, LOW);
   digitalWrite(yellow_led, LOW);
   digitalWrite(white_led, HIGH);
  }
  
  if(counter==5)
  {
    counter=0;
  }
  
  delay(200);
  
}
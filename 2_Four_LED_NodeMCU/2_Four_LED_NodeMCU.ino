int led1=12;//pin 1st led to d6
int led2=13;//pin 2nd led to d7
int led3=14;//pin 3rd led to d5
int led4=15;//pin 4th led to d8
void setup()
{
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(led3,OUTPUT);
  pinMode(led4,OUTPUT);
  
}
void loop()
{
  digitalWrite(led1,HIGH);
  delay (1000);
    digitalWrite(led2,HIGH);
  delay (1000);
    digitalWrite(led3,HIGH);
  delay (1000);
    digitalWrite(led4,HIGH);
  delay (1000);
}

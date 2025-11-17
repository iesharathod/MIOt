/*connections:
 lm35 vcc to 5V of ard
 ground of lm35 to ground of ard
 middle(input) to A0 of ard
 */
   const int sensor=A0;//connect the i/p of lm35 to A0 pin of arduino
   float temp;
   float vout;
   void setup()
   {
    pinMode(sensor,INPUT);
    Serial.begin(9600);
    delay(500); 
   }


void loop()
  {
  // put your main code here, to run repeatedly:
  vout=analogRead(sensor);
  vout=(vout*500)/1023;
  temp=vout;
  Serial.print("in Degree C=");
  Serial.print(temp);
  delay(1000);
  }
 

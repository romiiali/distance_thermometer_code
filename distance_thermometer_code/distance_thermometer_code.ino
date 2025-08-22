int led1=9;
int led2=10;
int led3=11;
int led4=12;

int trigPin=3;
int echoPin=4;

long duration, distance;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);

  for(int i=9; i<=12;i++){
    pinMode(i,OUTPUT);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  duration=pulseIn(echoPin,HIGH);
  distance=(duration/2)*0.0343;

  if(distance>=1){
    digitalWrite(led1,HIGH);
  }else{
    digitalWrite(led1,LOW);
  }
  if(distance>=2){
    digitalWrite(led2,HIGH);
  }else{
    digitalWrite(led2,LOW);
  }
  if(distance>=3){
    digitalWrite(led3,HIGH);
  }else{
    digitalWrite(led3,LOW);
  }
  if (distance>=4){
      digitalWrite(led4,HIGH);
  }else{
    digitalWrite(led4,LOW);
  }
}












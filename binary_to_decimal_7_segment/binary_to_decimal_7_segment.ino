byte segA = 2;
byte segB = 3;
byte segC = 4;
byte segD = 5;
byte segE = 6;
byte segF = 7;
byte segG = 8;

byte bit0 = 9;
byte bit1 = 11;
byte bit2 = 12;
byte bit3 = 13;

bool input[4] = {0,0,0,0};

bool isChange(bool inputCopy[4]){
  if(input[0]!=inputCopy[0] || input[1]!=inputCopy[1] || input[2]!=inputCopy[2] || input[3]!=inputCopy[3]){
    input[0] = inputCopy[0];
    input[1] = inputCopy[1];
    input[2] = inputCopy[2];
    input[3] = inputCopy[3];
    return 1;
  }
  else return 0;
}

byte binToDec(bool inputCopy[4]){
  int dec = inputCopy[0]*8 + inputCopy[1]*4 + inputCopy[2]*2 + inputCopy[3];
  if(dec > 9) return 0;
  else return dec;
}

void setup() {
  // put your setup code here, to run once:
  pinMode(segA,OUTPUT);
  pinMode(segB,OUTPUT);
  pinMode(segC,OUTPUT);
  pinMode(segD,OUTPUT);
  pinMode(segE,OUTPUT);
  pinMode(segF,OUTPUT);
  pinMode(segG,OUTPUT);

  pinMode(bit0,INPUT);
  pinMode(bit1,INPUT);
  pinMode(bit2,INPUT);
  pinMode(bit3,INPUT);

  Serial.begin(9600);
}

void loop() {

  byte segState[10][7] = {
    {HIGH,HIGH,HIGH,HIGH,HIGH,HIGH,LOW},
    {LOW,HIGH,HIGH,LOW,LOW,LOW,LOW},
    {HIGH,HIGH,LOW,HIGH,HIGH,LOW,HIGH},
    {HIGH,HIGH,HIGH,HIGH,LOW,LOW,HIGH},
    {LOW,HIGH,HIGH,LOW,LOW,HIGH,HIGH},
    {HIGH,LOW,HIGH,HIGH,LOW,HIGH,HIGH},
    {HIGH,LOW,HIGH,HIGH,HIGH,HIGH,HIGH},
    {HIGH,HIGH,HIGH,LOW,LOW,LOW,LOW},
    {HIGH,HIGH,HIGH,HIGH,HIGH,HIGH,HIGH},
    {HIGH,HIGH,HIGH,HIGH,LOW,HIGH,HIGH}
  };

  byte segArray[7] = {segA,segB,segC,segD,segE,segF,segG};

  bool inputCopy[4] = {digitalRead(bit3),digitalRead(bit2),digitalRead(bit1),digitalRead(bit0)};

  static byte decimal = 0;
  // Serial.println(isChange(inputCopy));
  if(isChange(inputCopy)){
    decimal = binToDec(inputCopy);
  }
  
  // lighting the output
  for(int i=0; i<7; i++){
    digitalWrite(segArray[i],segState[decimal][i]);
  }

}

int idxMatrix[4][4];

void setup()
{
  Serial.begin(9600);
  
  for(int r=0; r<4; r++){
    idxMatrix[r][0] = r;
    for(int c=1; c<4; c++){
    	if(idxMatrix[r][c-1] == 3) idxMatrix[r][c] = 0;
      	else idxMatrix[r][c] = idxMatrix[r][c-1]+1;
    }
  }
  
  // Print the matrix
  for(int i = 0; i < 4; i++) {
    for(int j = 0; j < 4; j++) {
      Serial.print(idxMatrix[i][j]);
      Serial.print(" ");
    }
    Serial.println();
  }
  
}

void loop(){
  
  int pwmPins[] = {3,5,6,10};
  int pwmValues[] = {10,55,110,255};
  
  // blinking the lights
  
  for(int i=0; i<4; i++){
  	for(int j=0; j<4; j++){
  		analogWrite(pwmPins[j],pwmValues[idxMatrix[i][j]]);
      delay(500);
  	}
    delay(100);
  }
  
}

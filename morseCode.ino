//This sketch takes a string and translates it to morse code!
//Use digital pin 12 for power and the Serial Monitor to input a message
int LEDPIN = 12;
const char* letters[] = {
  ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..",    // A-I
  ".---", "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.",  // J-R
  "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."          // S-Z
};
void setup() {
  Serial.begin(9600);
  pinMode(LEDPIN,OUTPUT);
}

void loop() {
  Serial.println("Message:");
  while(Serial.available()==0){}
  String message = Serial.readString();
  message.trim();
  for (int place = 0; place < message.length(); place++){
    char cur = toupper(message[place]);
    String morse = " ";
    if (cur >= 'A' && cur <='Z'){
      morse = letters[cur - 'A'];
    }
    for (int m = 0; m < morse.length(); m++){
      char curMorse = morse[m];
      if (curMorse == '.'){
        dot();
      } else if (curMorse == '-'){
        dash();
      } else {
        delay(500);
      }
    }
    Serial.print(cur);

  }
  Serial.println();

}
void dot(){
  // output a dot to the dot LED
  digitalWrite(LEDPIN,HIGH);
  delay(500);
  digitalWrite(LEDPIN,LOW);
  delay(500);
}
void dash(){
  digitalWrite(LEDPIN,HIGH);
  delay(1500);
  digitalWrite(LEDPIN,LOW);
  delay(500);
}

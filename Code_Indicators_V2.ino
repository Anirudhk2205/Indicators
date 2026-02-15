// Code uses functions to blink 2 LEDs when corresponding button is pressed
// Button is used as a switch to toggle between on and off



#define blinkDelay 500

#define ButtonPin1 12
#define LEDpin1  5

#define ButtonPin2 11
#define LEDpin2  3


bool buttonstate1 = 0;
bool prevpress1 = 0;
bool LEDstate1 = 0;
unsigned long lastchangetime1 = millis();

bool buttonstate2 = 0;
bool prevpress2 = 0;
bool LEDstate2 = 0;
unsigned long lastchangetime2 = millis();



void setup() {
  Serial.begin(9600);

  pinMode(ButtonPin1, INPUT_PULLUP);
  pinMode(LEDpin1, OUTPUT);

  pinMode(ButtonPin2, INPUT_PULLUP);
  pinMode(LEDpin2, OUTPUT);

}

void loop() {
  BlinkLED(ButtonPin1, LEDpin1, buttonstate1, prevpress1, LEDstate1, lastchangetime1, blinkDelay);
  BlinkLED(ButtonPin2, LEDpin2, buttonstate2, prevpress2, LEDstate2, lastchangetime2, blinkDelay);

}


  void BlinkLED( int buttonpin, int ledpin, bool &buttonstate, bool &prevpress, bool &LEDstate, unsigned long &lastChangeTime, unsigned long blinkInterval){
    
    bool press = !digitalRead(buttonpin); //Button input is 1 for open and 0 for close
    
    if(press && !prevpress){              //Checking if button is currently pressed and was not pressed the previous times    
      buttonstate = !buttonstate;         //Toggle button on/off
    }

    prevpress = press;                    //Update the butttons current state for the next loop


    if(buttonstate){
      unsigned long currentTime = millis();              
      long timediff = currentTime - lastChangeTime;      //Get timediff between blinka 

      if(timediff >= blinkInterval)
      {
        LEDstate = !LEDstate;                            //Toggle LED on/off
        lastChangeTime = currentTime;
      }
      digitalWrite(ledpin, LEDstate);         
    }

    else{
      LEDstate = LOW;
      digitalWrite(ledpin, LEDstate);
    }
  }

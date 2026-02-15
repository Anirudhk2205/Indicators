
// Code uses 2 code blocks to blink LEDs 
// Button acts as switch to toggle LED on an off


#define blinkDelay 500

#define ButtonPin1 13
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




void setup() 
{

  Serial.begin(9600);

  pinMode(ButtonPin1, INPUT_PULLUP);
  pinMode(LEDpin1, OUTPUT);

  pinMode(ButtonPin2, INPUT_PULLUP);
  pinMode(LEDpin2, OUTPUT);

}

void loop() 
{
  bool press1 = not(digitalRead(ButtonPin1));
  bool press2 = not(digitalRead(ButtonPin2));

  if (press1 == 1)
  { 
    buttonstate1 = not(prevpress1);
    prevpress1 = buttonstate1;
    delay(50);
  }

  Serial.print("Button State 1 = ");
  Serial.println(buttonstate1);

  if( buttonstate1 == 1)
  {
    unsigned long currenttime1 = millis();
    unsigned long timediff1 = currenttime1 - lastchangetime1;


    if (timediff1 >= 500)
    {
      LEDstate1 = not(LEDstate1);
    }
    digitalWrite(LEDpin1, LEDstate1);

    
  }
  else 
  {
    digitalWrite(LEDpin1, LOW);
  }


  if (press2 == 1)
  { 
    buttonstate2 = not(prevpress2);
    prevpress2 = buttonstate2;
    delay(50);
  }

  Serial.print("Button State 2 = ");
  Serial.println(buttonstate2);

  if( buttonstate2 == 1)
  {
    unsigned long currenttime2 = millis();
    unsigned long timediff2 = currenttime2 - lastchangetime2;


    if (timediff2 >= 500)
    {
      LEDstate2 = not(LEDstate2);
    }
    digitalWrite(LEDpin2, LEDstate2);

    
  }
  else 
  {
    digitalWrite(LEDpin2, LOW);
  }
  delay(100);



 

}

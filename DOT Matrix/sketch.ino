

#include <MD_Parola.h>
#include <MD_MAX72xx.h>
#include <SPI.h>

#define HARDWARE_TYPE MD_MAX72XX::PAROLA_HW
#define MAX_DEVICES 6 
#define CLK_PIN    52 
#define Data_PIN   51 
#define CS_PIN     53 


MD_Parola ITO = MD_Parola(HARDWARE_TYPE, CS_PIN, MAX_DEVICES);

void setup() {
  ITO.begin();
  ITO.displayClear();
  ITO.displayText("Kelompok 01", PA_CENTER, 50, 0, 
  PA_SCROLL_LEFT, PA_SCROLL_LEFT);
}

void loop() {
  if (ITO.displayAnimate()) {
      ITO.displayReset();
  }
}

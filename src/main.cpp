#include <Arduino.h>
#include "devices/Button.h"
#include "devices/Led.h"
#include "controller/LedController.h"

#define BTN_PIN 0
#define LED_PIN 2

Button button(BTN_PIN);
Led led(LED_PIN);
LedController controller(button, led);

void setup() {}

void loop() {
    controller.update();
}

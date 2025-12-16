#include "led.h"
#include <unistd.h>  // for sleep() on Linux/MSYS2

int main() {
    LED_Init();

    while (1) {
        LED_On();
        sleep(1);   // wait 1 second
        LED_Off();
        sleep(1);   // wait 1 second
    }

    return 0;
}


//gcc main.c led.c -I ../include -o led_blink.exe
// ./led_blink.exe

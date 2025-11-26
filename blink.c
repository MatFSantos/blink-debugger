#include <stdio.h>
#include "pico/stdlib.h"

#include "hardware/uart.h"
#define UART_TX_PIN 16
#define UART_RX_PIN 17
#define BAUD_RATE 115200

#define LED_DELAY_MS 1000
#define LED_PIN 21

int main() {
    stdio_uart_init_full(uart0, BAUD_RATE, UART_TX_PIN, UART_RX_PIN);

    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);

    while (true) {
        gpio_put(LED_PIN, true);
        printf("LED is ON\n");
        sleep_ms(LED_DELAY_MS);
        gpio_put(LED_PIN, false);
        printf("LED is OFF\n");
        sleep_ms(LED_DELAY_MS);
    }
}

// Utilizado para testar a placa de debug.

#include "pico/stdlib.h"
#include <stdio.h>

// Usar a UART do DEBUG (uart0 nos GPIOs 16 e 17)
#include "hardware/uart.h"
#define UART_TX_PIN 16
#define UART_RX_PIN 17
#define BAUD_RATE 115200
// Mudar no CMakeList a definição da USB para UART (1 e 0)

#define led_pin 12
#define GPIO_LIGA 1
#define GPIO_DESLIGA 0
#define tempo1 90

int main()
{

    gpio_init(led_pin);
    gpio_set_dir(led_pin, GPIO_OUT);

    // Preciso iniciar a UART diferente do padrão do stdio_init_all()
    // para o Debug com oRaspberry Pi Pico já soldado na minha BitDogLab;
    stdio_uart_init_full(uart0, BAUD_RATE, UART_TX_PIN, UART_RX_PIN);

    // ---- VARIÁVEIS ADICIONADAS PARA O DEBUG ----
    volatile uint16_t loop_counter = 0;
    bool is_led_on = false;
    volatile uint16_t total_uptime_ms = 0;
    // ---------------------------------------------

    while (true)
    {
        gpio_put(led_pin, GPIO_LIGA);
        is_led_on = true; // Atualiza o estado
        sleep_ms(tempo1);

        gpio_put(led_pin, GPIO_DESLIGA);
        is_led_on = false;
        loop_counter++;
        total_uptime_ms += 2 * tempo1; // Cada loop dura 2xtempo1 ms
        printf("Loop Count: %u, LED State: %s, Total Uptime: %ums\n",
               loop_counter,
               is_led_on ? "ON" : "OFF",
               total_uptime_ms);
        sleep_ms(tempo1);
    }
}
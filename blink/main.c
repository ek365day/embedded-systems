#include "pico/stdlib.h"

int main() {
    // Встроенный светодиод на плате Raspberry Pi Pico подключен к выводу GPIO 25
    const uint LED_PIN = PICO_DEFAULT_LED_PIN;

    // Инициализируем пин и настраиваем его на выход (отдавать напряжение)
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);

    // Бесконечный цикл работы микроконтроллера
    while (true) {
        gpio_put(LED_PIN, 1); // Включаем светодиод (3.3 В)
        sleep_ms(500);        // Ждём 500 миллисекунд
        gpio_put(LED_PIN, 0); // Выключаем светодиод (0 В)
        sleep_ms(500);        // Ждём 500 миллисекунд
    }
}

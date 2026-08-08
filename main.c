#include "pico/stdlib.h"
#include <stdio.h>

#define ONBOARD_LED_PIN 25

int main() {
	stdio_init_all();

	gpio_init(ONBOARD_LED_PIN);
	gpio_set_dir(ONBOARD_LED_PIN, GPIO_OUT);

	gpio_put(ONBOARD_LED_PIN, 1);

	for (;;) {
		printf("hello mom!\r\n");
		sleep_ms(1000);
	}

	return 0;
}

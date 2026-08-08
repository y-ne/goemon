#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/multicore.h"

#define ONBOARD_LED_PIN 25

void core1_main() {
	for (;;) {
		printf("[1]hello mom!\r\n");
		sleep_ms(500);
	}
}

int main() {
	stdio_init_all();

	gpio_init(ONBOARD_LED_PIN);
	gpio_set_dir(ONBOARD_LED_PIN, GPIO_OUT);

	gpio_put(ONBOARD_LED_PIN, 1);

	multicore_launch_core1(core1_main);

	for (;;) {
		printf("[0]hello mom!\r\n");
		sleep_ms(1000);
	}

	return 0;
}

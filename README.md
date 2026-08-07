# Goemon

rewriting my old rPET that using ATmega32u4 with Arduino IDE to RP2040 with `pico-sdk`

firmware will based on y-ne/sopurano

-- adding lookup table for 100K NTC with 10K Ω divider.

-- make use of dual-core, one for updating information to the SSD1306 and one for driving DRV8825 and IRLZ44N

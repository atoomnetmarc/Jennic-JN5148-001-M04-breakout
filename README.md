Yes, the JN5148-001-M04 module is old. NXP has professionally erased all documents and software from their website except for the [product brief](https://www.nxp.com/products/no-longer-manufactured/32-bit-mcu-and-ieee802-15-4-transceiver:JN5148).

However, I have some JN5148-001-M04 modules and want to play with them. So I created this crude breakout board.

![](Jennic%20JN5148-001-M04%20breakout.jpg)

# Assembly instructions

1. Solder all components except the module.
2. Clean the PCB.
3. Test the 3V3 regulator before you solder the module. Connect 5V with a 50mA current limit. The board should not use any significant current. Measure the 3V3 OUT-pin: it should be 3.3V.
4. Solder the module.

# Test programming mode

![](nxp-jn51xx-flash-programmer-1.8.9.jpg)

You need the 'NXP JN51xx Flash Programmer 1.8.9' software and a 3.3V serial to USB converter (like an FT232RL).

1. Connect the converter.
2. Put the Jennic module into programming mode: hold PGM and briefly press RST.
3. Select the COM port in the software. The software should identify the device type, flash chip and MAC address.

[![License](https://img.shields.io/badge/License-Apache%202.0-blue.svg)](https://opensource.org/licenses/Apache-2.0)
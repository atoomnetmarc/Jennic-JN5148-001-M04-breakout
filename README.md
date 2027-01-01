# Jennic JN5148-001-M04 breakout board

This is an unofficial personal project, not affiliated with NXP.

This breakout board makes the Jennic JN5148-001-M04 module easy to use. The JN5148 is a 32-bit microcontroller with an IEEE 802.15.4 radio. NXP no longer makes it and only keeps a [product page](https://www.nxp.com/products/JN5148). I have some of these modules and want to play with them, so I made this board.

![Breakout board with a JN5148-001-M04 module](Jennic%20JN5148-001-M04%20breakout.jpg)

## Board

| Part     | Function                                                    |
| -------- | ----------------------------------------------------------- |
| J1, J2   | Module signals, 5V IN, 3V3 OUT and GND                      |
| J9       | UART0 and 5V IN, for a USB to serial converter              |
| SW1, SW2 | Buttons on DIO9 and DIO10, LOW when pressed                 |
| SW5      | RST: resets the module                                      |
| SW7      | PGM: selects programming mode during a reset                |
| D1, D2   | LEDs on DIO16 and DIO17, on when LOW                        |

The signals use 3.3 V. Only the 5V IN pins accept 5 V.

## Files

- [Schematic (PDF)](Jennic%20JN5148-001-M04%20breakout.pdf)
- [Interactive parts list](bom/ibom.html): download the file and open it in a browser.
- The other files are the KiCad 5.1 project.

## Assemble the board

1. Solder all parts except the module.
2. Clean the board.
3. Connect 5 V to 5V IN with a current limit of 50 mA. The board must use almost no current.
4. Measure 3V3 OUT. It must be 3.3 V.
5. Disconnect the power and solder the module.

## Run the blink example

[`examples/blink`](examples/blink) blinks D1 and D2 in turn. It uses [PlatformIO-Jennic](https://github.com/atoomnetmarc/PlatformIO-Jennic), which includes a compiler and an upload tool.

You need:

- A Linux x86_64 computer with [PlatformIO Core](https://docs.platformio.org/en/latest/core/installation/index.html).
- Your own copy of the JN5148 SDK. [PlatformIO-Jennic-SDK](https://github.com/atoomnetmarc/PlatformIO-Jennic-SDK) explains how to install it.
- A USB to serial converter with 3.3 V signals, for example an FT232RL.

Steps:

1. Connect the converter to J9. Connect TXD of the converter to RXD0, and RXD of the converter to TXD0.
2. Put the module into programming mode: hold PGM, press and release RST, then release PGM.
3. Build and upload the example:

   ```sh
   pio run -d examples/blink -t upload
   ```

The upload erases the flash memory of the module, but keeps the MAC address. It shows the chip ID, flash ID and MAC address, and then starts the example.

## License

[![License](https://img.shields.io/badge/License-Apache%202.0-blue.svg)](https://opensource.org/licenses/Apache-2.0)

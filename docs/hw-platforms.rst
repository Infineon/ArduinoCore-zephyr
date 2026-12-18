Supported Boards
******************

KIT-PSE84-AI
=============

The `Infineon KIT-PSE84-AI <https://www.infineon.com/evaluation-board/kit-pse84-ai>`_
(PSOC™ Edge E84) is the first supported board for the PSOC™ Edge family.

- FQBN: ``infineon:zephyr:kit_pse84_ai``
- Silicon: PSE846GPS2DBZC4A

Pinout Diagram
---------------

.. image:: img/KIT_PSE84_AI_Pinout.svg
   :width: 400

.. TODO: add a back-side pinout diagram (with Arduino pin numbers) for the analog pins.
   Once a complete, labeled pinout diagram exists for both sides, consider
   trimming or removing the Macros section below in favor of the diagram.

The Arduino core maps the pins as follows. Arduino and MCU pins are listed
in corresponding order within each row.

.. list-table::
   :header-rows: 1

   * - Arduino pin
     - MCU pin
     - Function
   * - D0 / D1 / D4 / D6 / D7 / D8 / D11 / D18 / D19
     - P17_5 / P17_7 / P16_3 / P16_5 / P16_4 / P16_7 / P17_4 / P9_1 / P9_0
     - Generic INPUT/OUTPUT
   * - D2 / D3 / D5 / D9
     - P16_1 / P16_0 / P16_2 / P16_6
     - SPI MOSI / SCK / MISO / SS
   * - D10
     - P11_1
     - Digital input only
   * - D12 / D13
     - P17_2 / P17_3
     - I2C (``Wire``) SCL / SDA
   * - D14 / D15
     - P17_0 / P17_1
     - I2C (``Wire1``) SCL / SDA
   * - D16 / D17
     - P9_3 / P9_2
     - ``Serial1`` RX / TX (``SERIAL_INT3`` / ``SERIAL_INT2``)
   * - D20-D27 (``A0``-``A7``)
     - P15_0-P15_7
     - Analog inputs (currently digital input/output only)
   * - D28-D35 (``A8``-``A15``)
     - P13_0-P13_7
     - Analog inputs (currently digital input/output only)
   * - D36 / D37
     - P10_7 / P10_5
     - Onboard LEDs (``LED_0`` / ``LED_1``)
   * - D38 / D39 / D40
     - P20_6 / P20_4 / P20_5
     - Onboard RGB LED (red / green / blue)
   * - D41
     - P7_0
     - Onboard button (``SW1``, active low)
   * - D42 / D43
     - P8_0 / P8_1
     - Onboard 1.8 V I2C SCL / SDA (not ``Wire`` or ``Wire1``)
   * - D44 / D45 / D46 / D47
     - P21_6 / P21_5 / P21_4 / P21_7
     - Onboard SCB3 SPI SCK / MOSI / MISO / SS (bus disabled)

Board-specific notes:

- ``A0``-``A15`` are the board's analog input pins, but ``analogRead()`` is
  not yet supported on this board. Until then, these pins can only be used
  as digital input/output (D20-D35).
- ``analogWrite()`` (hardware PWM) and DAC outputs are not yet supported on
  this board.
- The console ``Serial`` uses P6_5 (RX) and P6_7 (TX), which have no ``Dx``
  aliases.

Macros
------

For the exact macro definitions, refer to
``variants/kit_pse84_ai_pse846gps2dbzc4a_m33/variant.h``. General rules:

- Every exposed GPIO pin from the pinout has a macro identical to the
  documentation name, e.g. ``P17_3``, ``P16_0``, ``P15_3``, etc.
- Digital pins have a macro in the format ``Dx``, where ``x`` is the index of
  the Arduino pin in the range [0, 47], e.g. ``D0``, ``D15``, ``D47``, etc.
- Analog pins have a macro in the format ``Ax``, where ``x`` is the index of
  the Arduino pin in the range [0, 15], e.g. ``A0``, ``A1``, ``A15``, etc.
- Onboard LED and button macros are:

  - ``LED_BUILTIN`` / ``LED_BUILTIN_1``: the primary onboard LED (same pin,
    two names). ``LED_BUILTIN_2`` is the second, distinct onboard LED.
  - ``LED_BUILTIN_ACTIVE``: the logic level that turns an onboard LED on.
  - ``LED_RED`` / ``LED_GREEN`` / ``LED_BLUE``: the individual channels of
    the onboard RGB LED.
  - ``BTN_BUILTIN``: the onboard user button (``SW1``).

- Expansion header pins include the macros as printed on the board:
  ``SERIAL_INTx`` where ``x`` is the index in the range [0, 3], e.g.
  ``SERIAL_INT0``.

.. TODO: document I2C/Wire (SDA, SCL, SDA1, SCL1) and SPI (MOSI, MISO, etc.)
   macros once verified working on this board.

KIT-PSC3M5-EVK
===============

The `Infineon KIT-PSC3M5-EVK <https://www.infineon.com/evaluation-board/kit-psc3m5-evk>`_
(PSOC™ Control C3) is the first supported board for the PSOC™ Control family.

- FQBN: ``infineon:zephyr:kit_psc3m5_evk``
- Silicon: PSC3M5FDS2AFQ1

Pinout
-------

.. image:: img/KIT_PSC3M5_EVK_Pinout.svg
   :width: 100%
   :alt: KIT-PSC3M5-EVK Rev 05 pinout showing all 12 expansion headers, USB ports at the bottom

The diagram shows the board's hardware capabilities. The Arduino core exposes
``A0``-``A5`` as analog inputs and supports PWM only on ``D3`` and ``D9``.

The board provides Arduino Uno R3-compatible headers. The Arduino pin mapping is:

.. list-table::
   :header-rows: 1

   * - Arduino pin
     - MCU pin
     - Function
   * - D0 / D1
     - P3.2 / P3.3
     - ``Serial1`` RX / TX
   * - D2 / D4 / D5 / D6 / D7 / D8
     - P6.1 / P6.0 / P4.1 / P4.2 / P3.0 / P7.6
     - Generic INPUT/OUTPUT
   * - D3 / D9
     - P4.0 / P4.3
     - PWM
   * - D10 / D11 / D12 / D13
     - P7.3 / P7.1 / P7.2 / P7.0
     - SPI SS / MOSI / MISO / SCK
   * - D14 / D15
     - P9.2 / P9.0
     - I2C (``Wire``) SDA / SCL
   * - D16 / D17
     - P8.5 / P8.4
     - Onboard LEDs (``LED_0`` / ``LED_1``)
   * - D18 / D19
     - P5.0 / P2.0
     - Onboard buttons (``SW_1`` / ``SW_2``)
   * - D20 / D21
     - P6.2 / P6.3
     - ``Serial`` RX / TX (debug UART via KitProg3 USB)
   * - A0 - A5
     - Dedicated ADC inputs
     - Analog input only (ADC0 channels 0-5)

Board-specific notes:

- Hardware PWM is available on D3 and D9 only (500 Hz). D5 and D6 share
  these timers and are not available as PWM outputs.
- A0-A5 are dedicated analog inputs and cannot be used as digital pins.
- No DAC outputs are available.

Macros
------

For the exact macro definitions, refer to
``variants/kit_psc3m5_evk_psc3m5fds2afq1/variant.h``. General rules:

- Digital pins have a macro in the format ``Dx``, where ``x`` is the index of
  the Arduino pin in the range [0, 21], e.g. ``D0``, ``D13``, ``D21``, etc.
- Analog pins have a macro in the format ``Ax``, where ``x`` is the index of
  the Arduino pin in the range [0, 5], e.g. ``A0``, ``A5``.
- Onboard LED and button macros are:

  - ``LED_BUILTIN``: the primary onboard LED (``LED_0``, D16).
    ``LED_BUILTIN_1`` is the second onboard LED (``LED_1``, D17).
    Both LEDs are active low.
  - ``BUTTON_1`` / ``BUTTON_2``: the onboard user buttons (``SW_1`` / ``SW_2``).

- SPI macros: ``SS``, ``MOSI``, ``MISO``, ``SCK`` (D10-D13).
- Serial: ``Serial`` is the debug UART connected to the onboard KitProg3 USB
  port; ``Serial1`` uses D0 (RX) and D1 (TX).

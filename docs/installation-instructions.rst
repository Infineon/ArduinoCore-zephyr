Installation Instructions
**************************

You can install the core through the Boards Manager in the Arduino IDE, or via
the Arduino CLI. After installing the core, the loader has to be flashed
before your first sketch can be uploaded.

Integration in Arduino IDE
===========================

Use Arduino IDE 2.x and install the platform through Arduino's Boards Manager.

1. Open Arduino IDE.
2. Navigate to *File > Preferences*.
3. In *Additional boards manager URLs*, add:

   .. code-block:: text

      https://github.com/Infineon/ArduinoCore-zephyr/releases/latest/download/package_zephyr_infineon_index.json

4. Open *Boards Manager* (left side menu).
5. Search for *Infineon* and install ``Infineon Boards``.
6. Select the board and the correct serial port via *Tools > Board >
   Infineon Boards* and *Tools > Port*:

   - PSOC™ Edge: *Infineon KIT-PSE84-AI (PSOC Edge E84)*
   - PSOC™ Control: *Infineon KIT-PSC3M5-EVK (PSOC Control)*. Loader and
     sketch are flashed through the onboard KitProg3 (CMSIS-DAP) programmer;
     the port is only used for the Serial Monitor.

7. Flash the loader: *Tools > Burn Bootloader*.
8. Open or write a sketch and click *Upload*.

Installation in Arduino CLI
=============================

Install the core:

.. code-block:: bash

   arduino-cli core install infineon:zephyr --additional-urls https://github.com/Infineon/ArduinoCore-zephyr/releases/latest/download/package_zephyr_infineon_index.json

Confirm the core installed correctly:

.. code-block:: bash

   arduino-cli core list

Select your board in the tabs below.

Flash the loader:

.. tabs::

   .. group-tab:: PSOC™ Edge E84 (KIT-PSE84-AI)

      .. code-block:: bash

         arduino-cli burn-bootloader -b infineon:zephyr:kit_pse84_ai

   .. group-tab:: PSOC™ Control C3 (KIT-PSC3M5-EVK)

      .. code-block:: bash

         arduino-cli burn-bootloader -b infineon:zephyr:kit_psc3m5_evk

Compile and upload a sketch:

Replace ``<port>`` with the serial port your connected board is using (for example, ``/dev/ttyACM0`` on Linux).

.. tabs::

   .. group-tab:: PSOC™ Edge E84 (KIT-PSE84-AI)

      .. code-block:: bash

         arduino-cli compile -b infineon:zephyr:kit_pse84_ai MySketch
         arduino-cli upload -b infineon:zephyr:kit_pse84_ai -p <port> MySketch

   .. group-tab:: PSOC™ Control C3 (KIT-PSC3M5-EVK)

      .. code-block:: bash

         arduino-cli compile -b infineon:zephyr:kit_psc3m5_evk MySketch
         arduino-cli upload -b infineon:zephyr:kit_psc3m5_evk -p <port> MySketch

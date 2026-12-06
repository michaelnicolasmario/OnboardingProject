TSSI Firmware

This firmware is designed for the STM32F103C8T6 to monitor BMS and IMD fault signals and communicate system status through CAN.

Files

main.c: Initializes peripherals, reads fault signals, handles interrupts, sends CAN messages, manages heartbeat timing, and refreshes the watchdog.

checkFaults.c: Contains functions for checking faults, detecting fault changes, updating the heartbeat counter, and building CAN messages.

main.h: Contains GPIO pin definitions and hardware declarations.

stm32f1xx_it.c: Handles hardware interrupts.

stm32f1xx_hal_msp.c: Configures low-level peripheral hardware.

Onboarding.ioc: Contains the STM32CubeMX hardware configuration.

CMakeLists.txt: Determines how the firmware is compiled.

CMakePresets.json: Contains the build presets.

Drivers/: Contains STM32 HAL and CMSIS libraries.

cmake/: Contains additional build configuration files.

startup_stm32f103xb.s: Contains microcontroller startup code.

STM32F103xx_FLASH.ld: Defines the microcontroller memory layout.

How to Compile

The ARM GNU Toolchain, CMake, and Ninja are required to compile the firmware.

Run the following commands from the project directory:

cmake --preset Debug
cmake --build --preset Debug

The compiled firmware will be located at build/Debug/Onboarding.elf.


# AVR Smart Security System

An embedded security-system project based on an **AVR microcontroller**, developed in **Embedded C** with **Microchip Studio**.

The goal of this project is to build a modular security system that monitors sensor inputs, detects security events, controls alarm indicators, and provides a communication interface for system status and configuration.

> **Project status:** Work in progress. The repository currently contains the initial Microchip Studio source skeleton. The features and architecture described below are project goals and planned development, not a claim that every module is already implemented.

## Project Goals

- Monitor door and motion sensor inputs.
- Support armed and disarmed security modes.
- Detect security events and activate an alarm output.
- Provide status messages and command handling over UART.
- Store event records in external SPI EEPROM.
- Obtain date and time information from an RTC through the TWI (I²C) interface.
- Use interrupts for responsive event detection.
- Explore watchdog supervision and low-power sleep modes.

## Planned System Architecture

The firmware is intended to be organized into independent modules:

| Module | Responsibility |
|---|---|
| Main application | System initialization and main event loop |
| Security logic | Armed state, event processing, and alarm control |
| UART | Serial communication with a PC or terminal |
| SPI EEPROM | Persistent storage for security event records |
| TWI / I²C RTC | Reading date and time |
| Sensor interface | Reading door and motion sensor signals |
| Watchdog / power management | System recovery and low-power operation |

This modular structure is intended to keep hardware drivers separate from application logic and make the project easier to test and extend.

## Planned Hardware

The final hardware configuration may include:

- AVR microcontroller (ATmega32A target)
- Door sensor / magnetic contact
- PIR motion sensor
- Buzzer and status LED
- External SPI EEPROM
- RTC module with TWI (I²C) interface
- USB-to-UART adapter for PC communication
- Regulated power supply

Exact pin assignments and the final circuit connections will be documented when the hardware configuration is finalized.

## Planned Operation

1. Initialize the microcontroller peripherals and application modules.
2. Load the saved configuration and event-log state.
3. Enter the selected security mode.
4. Monitor door and motion sensor events.
5. When a security event is detected while armed, activate the alarm and record the event.
6. Send status or event information through UART.
7. Use RTC date/time information to timestamp recorded events.

## Development Environment

- IDE: Microchip Studio
- Language: Embedded C
- Toolchain: AVR-GCC
- Target MCU: ATmega32A (planned target)
- Simulation / testing: Proteus (where applicable)

## Repository Status

The current repository is an initial project skeleton. Driver implementation, peripheral configuration, hardware pin mapping, and system integration are ongoing.

As development progresses, this README will be updated with:
- Verified circuit diagrams and pin connections
- Implemented module descriptions
- UART command protocol
- EEPROM event-record format
- Build and programming instructions
- Proteus simulation details and test results

## Learning Objectives

This project is intended to provide practical experience with:

- AVR GPIO and external interrupts
- UART serial communication
- SPI communication and external EEPROM
- TWI / I²C communication with an RTC
- Event-driven embedded software design
- Watchdog timers and low-power modes
- Modular firmware architecture

## License

No license has been specified for this repository yet.

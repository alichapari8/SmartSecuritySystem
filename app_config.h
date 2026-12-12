/*
 * app_config.h
 *
 * Created: 12/12/2026 11:19:59 AM
 *  Author: HP
 */ 


#ifndef APP_CONFIG_H_
#define APP_CONFIG_H_

#define F_CPU 8000000UL

#include <avr/io.h>
#include <avr/interrupt.h>
#include <avr/wdt.h>
#include <avr/sleep.h>

#include <util/delay.h>
#include <util/atomic.h>

#include <stdint.h>
#include <stdbool.h>
#include <string.h>

// UART BAUD
#define UART_BAUD 9600UL

// Security inputs
#define DOOR_PIN PD2
#define PIR_PIN  PD3

//Seccurity output
#define BUZZER_PIN PD4
#define LED_PIN    PD5

//SPI EEPROM
#define EEPROM_CS_PIN PB4


//TWI
#define TWI_FREQUENCY 100000UL

//Timer
#define TIMER0_INTERVAL_MS 1U

// EEPROM
#define EEPROM_CAPACITY 32768UL
#define EEPROM_LOG_START 16U
#define EEPROM_RECORD_SIZE 8U

#define EEPROM_LOG_CAPACITY \
((EEPROM_CAPACITY - EEPROM_LOG_START) / EEPROM_RECORD_SIZE)

// Alarm
#define EVENT_DOOR_OPEN 1U
#define EVENT_MOTION    2U





#endif /* APP_CONFIG_H_ */
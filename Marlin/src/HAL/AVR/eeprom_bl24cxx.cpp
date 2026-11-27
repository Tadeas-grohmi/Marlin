/**
 * AVR adapter for the DWIN language EEPROM interface.
 */
#include "../../inc/MarlinConfig.h"

#if ENABLED(DWIN_CREALITY_LCD)

#include "../../libs/BL24CXX.h"
#include <avr/eeprom.h>

void BL24CXX::init() {}

bool BL24CXX::check() {
  return true;
}

uint8_t BL24CXX::readOneByte(const uint16_t address) {
  return eeprom_read_byte(reinterpret_cast<const uint8_t *>(address));
}

void BL24CXX::writeOneByte(const uint16_t address, const uint8_t value) {
  eeprom_update_byte(reinterpret_cast<uint8_t *>(address), value);
}

void BL24CXX::write(const uint16_t address, uint8_t *buffer, const uint16_t length) {
  eeprom_update_block(buffer, reinterpret_cast<void *>(address), length);
}

void BL24CXX::read(const uint16_t address, uint8_t *buffer, const uint16_t length) {
  eeprom_read_block(buffer, reinterpret_cast<const void *>(address), length);
}

#endif

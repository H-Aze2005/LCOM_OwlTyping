#ifndef _I8042_H_
#define _I8042_H_

// Keyboard
#define KBD_IRQ 1

#define KBC_STATUS 0x64
#define KBC_OBF BIT(0)
#define KBC_OUT_BUFFER 0x60
#define KBC_PAR_ERR BIT(7)
#define KBC_TO_ERR BIT(6)

// Mouse
#define MOUSE_IRQ 12
#define MOUSE_WRITE_BYTE 0xD4
#define MOUSE_ENABLE_DATA_REPORTING 0xF4
#define MOUSE_DISABLE_DATA_REPORTING 0xF5
#define MOUSE_ACK 0xFA

#endif

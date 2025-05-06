#ifndef _I8042_H_
#define _I8042_H_

#define KBD_IRQ 1

#define ESC_KEY 0x81
#define KBC_STATUS 0x64
#define KBC_OBF BIT(0)
#define KBC_OUT_BUFFER 0x60
#define KBC_PAR_ERR BIT(7)
#define KBC_TO_ERR BIT(6)

#endif

/* Native OPL2 (YM3812) FM synthesiser */
#ifndef OPL_H
#define OPL_H
#include <stdint.h>

#define OPL_RATE 49716               /* 3.579545 MHz / 72 */

void opl_reset(void);
void opl_write(uint8_t reg, uint8_t val);
uint8_t opl_status(void);
void opl_generate(int16_t *out, int n);   /* mono samples at OPL_RATE */
#endif

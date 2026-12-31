/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3e70 */
#define XI_TYPED
#include "matsui_settownno_100e3e70.h"

void matsui_settownno(struct o_100e3e70_0 *arg1, uintptr_t arg2, uintptr_t in_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg1->f_0;
    arg1->f_6 = (uint8_t)((uint8_t)arg2);
    t2 = arg1->f_8;
    t3 = arg1->f_4;
    arg1->f_1d = (uint8_t)1u;
    arg1->f_e = (uint16_t)0x1000u;
    arg1->f_10 = (uint16_t)0x2008u;
    arg1->f_12 = (uint16_t)0x3008u;
    arg1->f_14 = (uint16_t)0x4008u;
    arg1->f_c = (uint16_t)((uint16_t)((((((uint32_t)in_edx | t1) & 0xffff0000u) | ((uint16_t)((t1 << 7u) | t3))) * 2u) | t2));
    arg1->f_16 = (uint16_t)0x5008u;
    arg1->f_18 = (uint16_t)0x6000u;
    arg1->f_1a = (uint16_t)0x7000u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define matsui_settownno(a0, a1, a2) matsui_settownno((struct o_100e3e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))

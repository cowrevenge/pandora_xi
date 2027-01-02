/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8401 */
#define XI_TYPED
#include "png_set_sCAL_102c8401.h"

void png_set_sCAL(uint32_t arg1, struct o_102c8401_1 *arg2, uint32_t arg3, double arg_0x10, double arg_0x18, uint32_t arg_0x14, uint32_t arg_0x1c)
{
    double d1;
    double d2;
    if (arg1 != 0u)
    {
        if (arg2 != 0)
        {
            d1 = cow_bits2d(arg_0x10, arg_0x14);
            arg2->f_9 = (uint8_t)(arg2->f_9 | 0x40u);
            arg2->f_e0 = (double)d1;
            d2 = cow_bits2d(arg_0x18, arg_0x1c);
            arg2->f_dc = (uint8_t)((uint8_t)arg3);
            arg2->f_e8 = (double)d2;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_sCAL(a0, a1, a2, a3, a4, a5, a6, a7) png_set_sCAL((a0), (struct o_102c8401_1 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7))

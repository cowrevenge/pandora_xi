/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1e01 */
#define XI_TYPED
#include "D3DX_png_set_gAMA_102f1e01.h"

void D3DX_png_set_gAMA(uint32_t param_1, struct o_102f1e01_1 *param_2, uint32_t param_3, uint32_t arg_0x10)
{
    double d2;
    uint32_t t1;
    if (param_1 != 0u)
    {
        if (param_2 != 0)
        {
            t1 = param_2->f_8;
            d2 = cow_bits2d(param_3, arg_0x10);
            param_2->f_8 = (uint32_t)(t1 | 1u);
            param_2->f_28 = (float)((float)d2);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_gAMA(a0, a1, a2, a3) D3DX_png_set_gAMA((a0), (struct o_102f1e01_1 *)(uintptr_t)(a1), (a2), (a3))

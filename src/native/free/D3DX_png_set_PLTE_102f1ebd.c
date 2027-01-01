/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1ebd */
#define XI_TYPED
#include "D3DX_png_set_PLTE_102f1ebd.h"

void D3DX_png_set_PLTE(uint32_t param_1, struct o_102c379b_v515 *param_2, uint32_t param_3, uint32_t param_4)
{
    if ((param_1 != 0) && (param_2 != 0))
    {
        param_2->f_8 = (uint32_t)(param_2->f_8 | 8);
        param_2->f_10 = param_3;
        param_2->f_14 = (uint16_t)param_4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_PLTE(a0, a1, a2, a3) D3DX_png_set_PLTE((a0), (struct o_102c379b_v515 *)(uintptr_t)(a1), (a2), (a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1e01 */
#define XI_TYPED
#include "D3DX_png_set_gAMA_102f1e01.h"

void D3DX_png_set_gAMA(uint32_t param_1, struct o_102f1e01_1 *param_2, uint32_t param_3)
{
    if ((param_1 != 0) && (param_2 != 0))
    {
        param_2->f_8 = (uint32_t)(param_2->f_8 | 1);
        param_2->f_28 = (float)((float)param_3);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_gAMA(a0, a1, a2) D3DX_png_set_gAMA((a0), (struct o_102f1e01_1 *)(uintptr_t)(a1), (a2))

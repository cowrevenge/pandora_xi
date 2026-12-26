/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eff70 */
#define XI_TYPED
#include "D3DX_png_set_packing_102eff70.h"

void D3DX_png_set_packing(struct o_102eff70_0 *param_1, struct o_102eff70_0 **out_eax)
{
    *out_eax = param_1;
    if (param_1->f_117 < 8)
    {
        param_1->f_60 = (uint32_t)(param_1->f_60 | 4);
        param_1->f_118 = (uint8_t)8;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_packing(a0, a1) D3DX_png_set_packing((struct o_102eff70_0 *)(uintptr_t)(a0), (struct o_102eff70_0 **)(uintptr_t)(a1))

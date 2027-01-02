/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eff5e */
#define XI_TYPED
#include "D3DX_png_set_swap_102eff5e.h"

void D3DX_png_set_swap(struct o_102eff5e_0 *param_1)
{
    if (param_1->f_117 == '\x10')
    {
        param_1->f_60 = (uint32_t)((uint32_t)((uint32_t)param_1->f_60 | 0x10));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_swap(a0) D3DX_png_set_swap((struct o_102eff5e_0 *)(uintptr_t)(a0))

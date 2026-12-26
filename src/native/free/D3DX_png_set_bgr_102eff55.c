/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eff55 */
#define XI_TYPED
#include "D3DX_png_set_bgr_102eff55.h"

void D3DX_png_set_bgr(struct o_102eff55_0 *param_1, struct o_102eff55_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_60 = (uint32_t)(param_1->f_60 | 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_bgr(a0, a1) D3DX_png_set_bgr((struct o_102eff55_0 *)(uintptr_t)(a0), (struct o_102eff55_0 **)(uintptr_t)(a1))

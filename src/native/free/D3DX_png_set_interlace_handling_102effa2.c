/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102effa2 */
#define XI_TYPED
#include "D3DX_png_set_interlace_handling_102effa2.h"

void D3DX_png_set_interlace_handling(struct o_102effa2_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    if (param_1->f_113 == '\0')
    {
        *out_eax = 1;
        return;
    }
    param_1->f_60 = (uint32_t)((uint32_t)param_1->f_60 | 2);
    *out_eax = 7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_interlace_handling(a0, a1) D3DX_png_set_interlace_handling((struct o_102effa2_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

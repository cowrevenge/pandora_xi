/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efd6a */
#define XI_TYPED
#include "D3DX_png_get_channels_102efd6a.h"

void D3DX_png_get_channels(uintptr_t param_1, struct o_102efd6a_1 *param_2, uintptr_t *out_eax)
{
    if ((param_1 == 0) || (param_2 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)param_2->f_1d;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_channels(a0, a1, a2) D3DX_png_get_channels((uintptr_t)(uintptr_t)(a0), (struct o_102efd6a_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

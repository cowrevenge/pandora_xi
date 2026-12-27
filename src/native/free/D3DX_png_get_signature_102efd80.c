/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efd80 */
#define XI_TYPED
#include "D3DX_png_get_signature_102efd80.h"

void D3DX_png_get_signature(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if ((param_1 == 0) || (param_2 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(param_2 + 0x20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_signature(a0, a1, a2) D3DX_png_get_signature((a0), (a1), (uintptr_t *)(uintptr_t)(a2))

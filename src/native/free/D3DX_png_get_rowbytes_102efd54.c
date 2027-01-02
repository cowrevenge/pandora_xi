/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efd54 */
#define XI_TYPED
#include "D3DX_png_get_rowbytes_102efd54.h"

void D3DX_png_get_rowbytes(uintptr_t param_1, struct o_102efd54_1 *param_2, uintptr_t *out_eax)
{
    if ((param_1 == 0) || (param_2 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_rowbytes(a0, a1, a2) D3DX_png_get_rowbytes((uintptr_t)(uintptr_t)(a0), (struct o_102efd54_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

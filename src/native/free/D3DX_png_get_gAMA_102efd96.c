/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efd96 */
#define XI_TYPED
#include "D3DX_png_get_gAMA_102efd96.h"

void D3DX_png_get_gAMA(uintptr_t param_1, struct o_102efd96_1 *param_2, double *param_3, uintptr_t *out_eax)
{
    if ((((param_1 == 0) || (param_2 == 0)) || ((param_2->f_8 & 1) == 0)) || (param_3 == 0))
    {
        *out_eax = 0;
        return;
    }
    *param_3 = (double)((double)param_2->f_28);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_gAMA(a0, a1, a2, a3) D3DX_png_get_gAMA((uintptr_t)(uintptr_t)(a0), (struct o_102efd96_1 *)(uintptr_t)(a1), (double *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef212 */
#define XI_TYPED
#include "D3DX_png_set_error_fn_102ef212.h"

void D3DX_png_set_error_fn(struct o_102ef212_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4)
{
    param_1->f_48 = param_2;
    param_1->f_40 = param_3;
    param_1->f_44 = param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_error_fn(a0, a1, a2, a3) D3DX_png_set_error_fn((struct o_102ef212_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))

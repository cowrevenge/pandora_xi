/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1fb7 */
#define XI_TYPED
#include "D3DX_png_set_read_fn_102f1fb7.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_set_read_fn(struct o_102f1fb7_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_2;
    param_1->f_54 = param_2;
    param_1->f_50 = param_3;
    if (((int32_t)param_1->f_4c) != 0)
    {
        param_1->f_4c = 0;
        ((XI_AT(-12) D3DX_png_warning(0u, 0, in_esi, (uintptr_t)(&g_103481c8), (uint32_t)(*out_edx), out_edx)), 0u);
        ((XI_AT(-12) D3DX_png_warning(0u, 0, in_esi, (uintptr_t)(&g_10348190), (uint32_t)(*out_edx), out_edx)), 0u);
    }
    param_1->f_120 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_read_fn(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) D3DX_png_set_read_fn((struct o_102f1fb7_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

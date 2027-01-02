/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f762a */
#define XI_TYPED
#include "D3DX_png_destroy_struct_102f762a.h"
#include "fn_10312eed_10312eed.h"

uint32_t D3DX_png_destroy_struct(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1 == 0)
    {
        return 0;
    }
    return (uint32_t)(XI_AT(0) fn_10312eed((void *)(*out_ecx), (*out_edx), 0u, 0u, 0u, (*out_edx), 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_destroy_struct(a0, a1, a2, a3, a4) (XI_SP(a2) D3DX_png_destroy_struct((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

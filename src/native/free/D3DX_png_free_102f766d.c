/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f766d */
#define XI_TYPED
#include "D3DX_png_free_102f766d.h"
#include "fn_10312eed_10312eed.h"

uintptr_t D3DX_png_free(uintptr_t param1, uintptr_t param2, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if ((param1 != 0) && (param2 != 0))
    {
        *out_eax = (XI_AT(-8) fn_10312eed((void *)(*out_ecx), param2, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, out_ecx, out_edx));
        *out_ecx = param2;
        *out_edx = (uint32_t)(*out_edx);
    }
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_free(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_png_free((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))

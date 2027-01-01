/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103028cb */
#define XI_TYPED
#include "D3DX_jpeg_get_small_103028cb.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t D3DX_jpeg_get_small(uintptr_t param1, uintptr_t param2, uintptr_t ecx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t edx;
    uint32_t t1;
    (XI_AT(-8) fn_10312fd6(param2, out_ecx));
    t1 = reg_edx;
    edx = t1;
    reg_edx = edx;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_get_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_jpeg_get_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))

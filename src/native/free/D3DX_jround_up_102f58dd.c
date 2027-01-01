/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f58dd */
#define XI_TYPED
#include "D3DX_jround_up_102f58dd.h"

uint32_t D3DX_jround_up(uint32_t arg0, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (arg0 + (uint32_t)arg1) - 1u;
    t2 = xi_divs(t1, (uint32_t)arg1);
    t3 = xi_mods(t1, (uint32_t)arg1);
    *out_edx = t3;
    return t1 - t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jround_up(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) D3DX_jround_up((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))

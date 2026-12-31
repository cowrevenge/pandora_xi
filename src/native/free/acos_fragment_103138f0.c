/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103138f0 */
#define XI_TYPED
#include "acos_fragment_103138f0.h"
#include "fn_1031ddeb_1031ddeb.h"

uint32_t acos_fragment(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_edx = (uintptr_t)(&g_103cffe0);
    return (XI_AT(-20) fn_1031ddeb(0u, (void *)(*out_ecx), p1, p2, p3, p4, in_ebx, p1, p2, p3, p4, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define acos_fragment(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) acos_fragment((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

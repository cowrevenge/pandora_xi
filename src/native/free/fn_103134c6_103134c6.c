/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103134c6 */
#define XI_TYPED
#include "fn_103134c6_103134c6.h"
#include "fn_10313448_10313448.h"

uint32_t fn_103134c6(uintptr_t param, uintptr_t callee_eax, uintptr_t callee_edx, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (XI_AT(-8) fn_10313448((void *)(*out_ecx), param, 0u, out_eax, out_ecx, out_edx, 0u));
    uint32_t result = (callee_eax == 0) ? 0xFFFFFFFFu : 0u;
    *out_edx = callee_edx;
    *out_ecx = 0x103134CFu;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103134c6(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) fn_103134c6((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

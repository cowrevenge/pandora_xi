/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031201e */
#define XI_TYPED
#include "fn_1031201e_1031201e.h"
#include "free_fsopen_10311fed_10311fed.h"

void fn_1031201e(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-16) free_fsopen_10311fed((void *)(*out_ecx), param_1, param_2, 0x40, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0u, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031201e(a0, a1, a2, a3, a4, a5) (XI_SP(a2) fn_1031201e((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

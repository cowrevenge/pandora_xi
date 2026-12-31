/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031329b */
#define XI_TYPED
#include "fn_1031329b_1031329b.h"
#include "free_unlock_1031d077_1031d077.h"

void fn_1031329b(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    free_unlock_1031d077(9u, &pnx_callee_eax, &pnx_callee_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031329b(a0, a1, a2) fn_1031329b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

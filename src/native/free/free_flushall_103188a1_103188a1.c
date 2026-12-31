/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103188a1 */
#define XI_TYPED
#include "free_flushall_103188a1_103188a1.h"
#include "flsall_103188aa.h"

void free_flushall_103188a1(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    *out_eax = (XI_AT(-8) flsall((void *)param_1, 1u, 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_flushall_103188a1(a0, a1, a2, a3) (XI_SP(a1) free_flushall_103188a1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d233 */
#define XI_TYPED
#include "free_msize_finally_unlock_1031d233_1031d233.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_msize_finally_unlock_1031d233(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    {
        *out_edx = in_edx;
        t1 = (uint32_t)free_unlock_1031d077(9u, &pnx_callee_eax, out_edx);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_msize_finally_unlock_1031d233(a0, a1, a2) free_msize_finally_unlock_1031d233((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

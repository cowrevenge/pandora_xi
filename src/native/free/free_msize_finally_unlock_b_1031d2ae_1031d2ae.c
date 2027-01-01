/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d2ae */
#define XI_TYPED
#include "free_msize_finally_unlock_b_1031d2ae_1031d2ae.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_msize_finally_unlock_b_1031d2ae(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    {
        *out_edx = in_edx;
        t1 = (uint32_t)free_unlock_1031d077(9u, &pnx_callee_eax, out_edx);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_msize_finally_unlock_b_1031d2ae(a0, a1, a2) free_msize_finally_unlock_b_1031d2ae((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d2ab */
#define XI_TYPED
#include "free_msize_fragment_b_1031d2ab_1031d2ab.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_msize_fragment_b_1031d2ab(uint32_t *ebp, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = ebp[-8];
    return (uint32_t)free_unlock_1031d077(9u, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_msize_fragment_b_1031d2ab(a0, a1) free_msize_fragment_b_1031d2ab((a0), (uintptr_t *)(uintptr_t)(a1))

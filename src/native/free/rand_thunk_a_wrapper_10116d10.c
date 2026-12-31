/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116d10 */
#define XI_TYPED
#include "rand_thunk_a_wrapper_10116d10.h"
#include "fn_103149e0_103149e0.h"

uint32_t rand_thunk_a_wrapper(struct o_10116d10_0 *param, uint32_t eax, uint32_t edx, uint32_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    if (param->f_134 & 1u)
    {
        return 0u;
    }
    (void)(XI_AT(-64) fn_103149e0(0, 0u, &pnx_callee_edx));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rand_thunk_a_wrapper(a0, a1, a2, a3) rand_thunk_a_wrapper((struct o_10116d10_0 *)(uintptr_t)(a0), (a1), (a2), (a3))

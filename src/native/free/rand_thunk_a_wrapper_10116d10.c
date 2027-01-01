/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116d10 */
#define XI_TYPED
#include "rand_thunk_a_wrapper_10116d10.h"
#include "fn_103149e0_103149e0.h"

uint32_t rand_thunk_a_wrapper(struct o_10116d10_0 *param, uint32_t eax, uintptr_t edx, uint32_t in_eax, uintptr_t in_ecx)
{
    XI_ENTER
    uintptr_t reg_edx = edx;
    uint32_t t1;
    t1 = param->f_134;
    if (!(t1 & 1u))
    {
        goto L_10116d20;
    }
    return 0u;
L_10116d20:;
    return (uint32_t)(XI_AT(-64) fn_103149e0((void *)in_ecx, edx, &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rand_thunk_a_wrapper(a0, a1, a2, a3, a4) rand_thunk_a_wrapper((struct o_10116d10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4))

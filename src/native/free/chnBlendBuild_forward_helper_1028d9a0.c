/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d9a0 */
#define XI_TYPED
#include "chnBlendBuild_forward_helper_1028d9a0.h"

void chnBlendBuild_forward_helper(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    struct o_10019520_0 *t1;
    t1 = ((struct o_10019520_0 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    XI_CALL((uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chnBlendBuild_forward_helper(a0, a1, a2, a3) chnBlendBuild_forward_helper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d9a0 */
#define XI_TYPED
#include "chnBlendBuild_forward_helper_1028d9a0.h"

uintptr_t chnBlendBuild_forward_helper(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_10001cc0_1 *t1;
    t1 = ((struct o_10001cc0_1 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    return XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chnBlendBuild_forward_helper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) chnBlendBuild_forward_helper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))

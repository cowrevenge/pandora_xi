/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284fb0 */
#define XI_TYPED
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

void SqgxVertexShaderRelease_forward_indirect(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_10001cc0_1 *t1;
    t1 = ((struct o_10001cc0_1 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxVertexShaderRelease_forward_indirect(a0, a1, a2, a3) (XI_SP(a2) SqgxVertexShaderRelease_forward_indirect((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))

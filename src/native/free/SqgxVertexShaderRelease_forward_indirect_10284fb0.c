/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284fb0 */
#define XI_TYPED
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

struct o_10001520_v178 *SqgxVertexShaderRelease_forward_indirect(void *self, uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_10284fb0_3 *t1;
    t1 = ((struct o_10284fb0_3 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    return (struct o_10001520_v178 *)XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x17u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxVertexShaderRelease_forward_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) SqgxVertexShaderRelease_forward_indirect((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))))

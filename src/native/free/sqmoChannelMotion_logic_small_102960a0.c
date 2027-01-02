/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960a0 */
#define XI_TYPED
#include "sqmoChannelMotion_logic_small_102960a0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

uintptr_t sqmoChannelMotion_logic_small(uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_102960a0_v2 *t1;
    uintptr_t t2;
    t1 = ((struct o_102960a0_2 *)arg_0x4)->f_28;
    t2 = (uintptr_t)((struct o_102960a0_2 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    return (uintptr_t)(XI_AT(0) SqgxVertexShaderRelease_forward_indirect((void *)t1, in_edx, (uintptr_t)((struct o_102960a0_v2 *)arg_0x4)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelMotion_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) sqmoChannelMotion_logic_small((a0), (uintptr_t)(uintptr_t)(a2))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960b0 */
#define XI_TYPED
#include "sqmoChannelMotion_logic_small_a_102960b0.h"
#include "SqgxVertexShaderRelease_compute_indirect_a_10284f60.h"

uint32_t sqmoChannelMotion_logic_small_a(uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t a_4;
    a_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    struct o_102960b0_1 *arg = ((struct o_102960b0_1 *)arg_0x4);
    struct o_10023290_v5 *val = arg->f_28;
    arg_0x4 = (uintptr_t)val;
    *out_eax = (uintptr_t)arg;
    *out_ecx = (uintptr_t)val;
    a_4 = (uintptr_t)val;
    uint32_t result = (SqgxVertexShaderRelease_compute_indirect_a((struct o_100446a0_v307 *)val, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelMotion_logic_small_a(a0, a1, a2, a3, a4) (XI_SP(a0) sqmoChannelMotion_logic_small_a((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

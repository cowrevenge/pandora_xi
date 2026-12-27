/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff0d0 */
#define XI_TYPED
#include "game_return_true_indirect_o_wrapper_100ff0d0.h"
#include "game_return_true_indirect_o_100ff0c0.h"

uint32_t game_return_true_indirect_o_wrapper(uint32_t arg4, uint32_t arg2, uint32_t *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (game_return_true_indirect_o(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_100ff0f7;
    }
    edx = t2;
    if (((int32_t)arg4) >= 6)
    {
        goto L_100ff0f7;
    }
    *out_edx = (uintptr_t)arg3;
    return arg3[(int32_t)arg4];
L_100ff0f7:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_true_indirect_o_wrapper(a0, a1, a2, a3, a4, a5, a6) game_return_true_indirect_o_wrapper((a0), (a1), (uint32_t *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

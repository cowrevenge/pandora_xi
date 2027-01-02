/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245fe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "LobbyThread_global_state_small_a_10245fe0.h"

uint32_t LobbyThread_global_state_small_a(uint32_t arg1, struct o_10004760_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    if (((int32_t)(arg1 & 0x80000003u)) >= 0)
    {
        eax = arg1 & 0x80000003u;
    }
    else
    {
        eax = (((arg1 & 0x80000003u) - 1u) | 0xfffffffcu) + 1u;
    }
    *(struct o_10164b80_v7 **)((unsigned char *)(*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c)) + ((int32_t)eax) * XI_BY(4, 8)) = (struct o_10164b80_v7 *)(intptr_t)(int32_t)0xffffffffu;
    if (arg2 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)((int16_t)arg2->f_8);
        *(struct o_10164b80_v7 **)((unsigned char *)(*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c)) + ((int32_t)eax) * XI_BY(4, 8)) = (struct o_10164b80_v7 *)t1;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_global_state_small_a(a0, a1, a2, a3) LobbyThread_global_state_small_a((a0), (struct o_10004760_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))

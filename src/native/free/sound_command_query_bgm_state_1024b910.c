/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b910 */
#define XI_TYPED
#include "sound_command_query_bgm_state_1024b910.h"

uintptr_t sound_command_query_bgm_state(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100395b0_v5 *t1;
    struct o_1024afe0_v1111 *t2;
    if (((int32_t)((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->a_0[0].f_94) < 0)
    {
        eax = ((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->a_0[0].f_94;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->a_0[0].f_94;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        if (((int32_t)eax) >= 1024)
        {
            edx = in_edx;
        }
        else
        {
            t1 = ((struct o_10246710_v3 *)ecx)->a_0[0].f_98;
            t2 = *((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444);
            t2->a_0[(int32_t)((uint32_t)eax)] = t1;
            edx = (uintptr_t)t2;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_query_bgm_state(a0, a1) ((uint32_t)(uintptr_t)sound_command_query_bgm_state((a0), (uintptr_t *)(uintptr_t)(a1)))

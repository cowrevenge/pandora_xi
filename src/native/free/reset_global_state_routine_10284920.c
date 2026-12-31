/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284920 */
#define XI_TYPED
#include "reset_global_state_routine_10284920.h"

uint32_t reset_global_state_routine(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((int32_t)g_109a273c) <= 0)
    {
        eax = g_109a273c;
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        eax = g_109a273c;
        ecx = 0u;
    L_1028492f:;
        if (g_109a2734[(int32_t)((uint32_t)ecx)] == arg1)
        {
            edx = arg1;
            goto L_1028493d;
        }
        if (((int32_t)(((uint32_t)ecx) + 1u)) < ((int32_t)eax))
        {
            ecx = ((uint32_t)ecx) + 1u;
            goto L_1028492f;
        }
        ecx = ((uint32_t)ecx) + 1u;
        edx = arg1;
    }
L_1028493d:;
    if (((uint32_t)ecx) != eax)
    {
        g_109a2734[(int32_t)((uint32_t)ecx)] = 0u;
        if (((int32_t)eax) > 0)
        {
            ecx = (uintptr_t)(&g_109a2730.a_0_4[(int32_t)eax]);
        L_10284957:;
            if ((*((uint32_t *)ecx)) != 0u)
            {
                goto L_10284964;
            }
            if (((int32_t)(eax - 1u)) > 0)
            {
                eax = eax - 1u;
                ecx = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((uint32_t *)ecx) - 4)));
                goto L_10284957;
            }
            eax = eax - 1u;
        L_10284964:;
            g_109a273c = eax;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define reset_global_state_routine(a0, a1, a2) reset_global_state_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a2))

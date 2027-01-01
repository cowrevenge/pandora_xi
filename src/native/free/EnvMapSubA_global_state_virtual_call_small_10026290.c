/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026290 */
#define XI_TYPED
#include "EnvMapSubA_global_state_virtual_call_small_10026290.h"

uintptr_t EnvMapSubA_global_state_virtual_call_small(uint32_t *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_100013c0_v109 *ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((*arg1) == 2u)
    {
        eax = (*arg1) - 2u;
        goto L_100262a0;
    }
    eax = (*arg1) - 2u;
    if (((uint32_t)eax) != 3u)
    {
        eax = ((uint32_t)eax) - 3u;
        edx = in_edx;
        goto L_100262ba;
    }
    eax = ((uint32_t)eax) - 3u;
L_100262a0:;
    if (g_10456e90 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_10456e90;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)ecx->f_0;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t3 = (*out_edx);
        g_10456e90 = 0;
        eax = t2;
        edx = t3;
    }
L_100262ba:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnvMapSubA_global_state_virtual_call_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) EnvMapSubA_global_state_virtual_call_small((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

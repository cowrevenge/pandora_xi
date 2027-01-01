/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8db0 */
#define XI_TYPED
#include "gcSwitchVote_inner_step_100f8db0.h"

uintptr_t gcSwitchVote_inner_step(uintptr_t arg1, struct o_10004f10_18 *arg2, uint32_t arg3, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 == 0)
    {
        eax = in_eax;
        ecx = arg1;
    }
    else
    {
        eax = in_eax;
        ecx = arg1;
        esi = (uintptr_t)arg2;
        edi = 0u;
    L_100f8dcf:;
        if (((struct o_10004f10_v370 *)esi)->f_0 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
            goto L_100f8e94;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
        if (((uint16_t)edi) >= ((uint16_t)arg3))
        {
            goto L_100f8e94;
        }
        if (((uint8_t)eax) < 0x61u)
        {
            goto L_100f8e0c;
        }
        if (((uint8_t)eax) > 0x7au)
        {
            goto L_100f8e0c;
        }
        t1 = ((struct o_10103440_v5 *)g_104e0af4)->f_4;
        if (((int32_t)t1) <= 1)
        {
            eax = (uint8_t)eax;
        }
        else
        {
            eax = (uint8_t)eax;
            if (((uint16_t)edi) == 0u)
            {
                eax = (uint32_t)eax - 0x20u;
            }
        }
    L_100f8e87:;
        ((struct o_10004f10_v370 *)ecx)->f_0 = (uint8_t)((uint8_t)eax);
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        edi = edi + 1u;
    L_100f8e8c:;
        if (esi != 0)
        {
            goto L_100f8dcf;
        }
    }
L_100f8e94:;
    *((uint8_t *)ecx) = (uint8_t)0u;
    return eax;
L_100f8e0c:;
    if (((uint8_t)eax) < 0x41u)
    {
        goto L_100f8e2e;
    }
    if (((uint8_t)eax) > 0x5au)
    {
        goto L_100f8e2e;
    }
    t2 = ((struct o_10103440_v5 *)g_104e0af4)->f_4;
    if (((int32_t)t2) <= 1)
    {
        eax = (uint8_t)eax;
    }
    else
    {
        eax = (uint8_t)eax;
        if (((uint16_t)edi) != 0u)
        {
            eax = (uint32_t)eax + 0x20u;
        }
    }
    goto L_100f8e87;
L_100f8e2e:;
    t3 = ((uint8_t *)&g_109f9560.p_1)[(uint8_t)eax];
    if ((t3 & 4u) == 0u)
    {
        goto L_100f8e7f;
    }
    if (((struct o_10004f10_v370 *)esi)[1].f_0 == 0u)
    {
        goto L_100f8e94;
    }
    edx = ((struct o_10004f10_v370 *)esi)[1].f_0;
    t4 = ((uint8_t *)&g_109f9560.p_1)[(uint8_t)edx];
    if ((t4 & 8u) == 0u)
    {
        goto L_100f8e94;
    }
    if (((int32_t)(((uint16_t)edi) + 1u)) >= ((int32_t)((uint16_t)arg3)))
    {
        goto L_100f8e94;
    }
    ((struct o_10004f10_v370 *)ecx)->f_0 = (uint8_t)((uint8_t)eax);
    t5 = ((struct o_10004f10_v370 *)esi)[1].f_0;
    ((struct o_10004f10_v370 *)ecx)[1].f_0 = (uint8_t)((uint8_t)t5);
    eax = ((uint32_t)eax & 0xffffff00u) | t5;
    ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (2)));
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (2)));
    edi = edi + 2u;
    goto L_100f8e8c;
L_100f8e7f:;
    if (((uint8_t)eax) < 0x20u)
    {
        goto L_100f8e94;
    }
    if (((uint8_t)eax) >= 0x7fu)
    {
        goto L_100f8e94;
    }
    goto L_100f8e87;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcSwitchVote_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gcSwitchVote_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))

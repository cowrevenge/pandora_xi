/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f80f0 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"

uint32_t RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b(uintptr_t arg4, struct o_100f80f0_1 *arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = arg1;
        goto L_100f81da;
    }
    if (arg4 == 0)
    {
        eax = arg1;
        goto L_100f81da;
    }
    if (arg5 == 0)
    {
        eax = arg1;
        goto L_100f81da;
    }
    if (((int32_t)arg3) < 0)
    {
        eax = arg3;
        goto L_100f81da;
    }
    if (((int32_t)arg3) >= 8)
    {
        eax = arg3;
        goto L_100f81da;
    }
    if (((struct o_100f80f0_0 *)arg4)->f_0 == arg5->f_0)
    {
        eax = arg5->f_0;
        ebp = 0u;
    }
    else
    {
        eax = arg5->f_0;
        ebp = 1u;
    }
    ((struct o_100f80f0_0 *)arg4)->f_0 = (uint32_t)eax;
    esi = (uintptr_t)(&arg5->p_4);
    edi = arg4 + 4u;
    ecx = 7u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (arg5->f_0 != 0u)
    {
        eax = arg5->f_0;
        ((struct o_100f80f0_0 *)arg4)->f_20 = (uint16_t)arg5->f_20;
        t1 = arg5->f_24;
        ((struct o_100f80f0_0 *)arg4)->f_24 = t1;
        t2 = arg5->f_28;
        ((struct o_100f80f0_0 *)arg4)->f_28 = t2;
        edi = arg4 + 0x2cu;
        eax = 0u;
        ecx = 7u;
        while (ecx)
        {
            *((uintptr_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        esi = (uintptr_t)(&arg5->f_2c);
        edi = arg4 + 0x2cu;
        ecx = 6u;
        while (ecx)
        {
            *((uintptr_t *)edi) = *((uintptr_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    else
    {
        ((struct o_100f80f0_0 *)arg4)->f_20 = (uint16_t)0u;
        ((struct o_100f80f0_0 *)arg4)->f_24 = 0u;
        ((struct o_100f80f0_0 *)arg4)->f_28 = 0u;
        edi = arg4 + 0x2cu;
        eax = 0u;
        ecx = 7u;
        while (ecx)
        {
            *((uintptr_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    if (ebp != 0u)
    {
        if (arg2 == 1u)
        {
            goto L_100f81b3;
        }
        if (arg2 != 2u)
        {
            eax = arg2 - 2u;
            goto L_100f81d6;
        }
        edx = 1u;
        pf = PARITY((uint8_t)(arg2 - 2u));
        zf = arg2 == 2u;
        sf = ((int32_t)(arg2 - 2u)) < 0;
        of = (arg2 - 1u) == 0x80000000u;
    L_100f81b8:;
        t3 = (((struct o_100f8030_0 *)arg1)->f_2c7d0 | (edx << ((uint32_t)arg3 & 0x1fu))) | 0x10000000u;
        ((struct o_100f8030_0 *)arg1)->f_2c7d0 = t3;
        eax = arg1;
    }
L_100f81d6:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f81b3:;
    edx = 0x1000u;
    pf = PARITY((uint8_t)(arg2 - 1u));
    zf = arg2 == 1u;
    sf = ((int32_t)(arg2 - 1u)) < 0;
    of = arg2 == 0x80000000u;
    goto L_100f81b8;
L_100f81da:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b(a0, a1, a2, a3, a4, a5) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b((uintptr_t)(uintptr_t)(a0), (struct o_100f80f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5))

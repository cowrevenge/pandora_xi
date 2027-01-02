/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9a70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvGroupAttr_shared_step_100e9a70.h"

uint32_t RecvGroupAttr_shared_step(uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    uint32_t l_6c;
    uint32_t l_68;
    struct o_10001520_v178 l_64;
    uintptr_t l_50[20];
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_68;
    uint32_t loc_6c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    l_70.f_0 = in_ebx;
    if (g_104dfd98 == 0)
    {
        goto L_100e9c42;
    }
    ecx = g_104dfd98;
    if (!(((struct o_10014220_v6 *)ecx)->f_9816_1 & 1u))
    {
        goto L_100e9c42;
    }
    l_6c = 0u;
    l_68 = 0u;
    l_74.f_0 = in_ebp;
    l_78.f_0 = in_esi;
    l_7c.f_0 = in_edi;
    edx = 0u;
    ebx = ecx + 0x9534u;
    esi = ecx + 0x9548u;
    loc_6c = 0u;
    loc_68 = 0u;
L_100e9ac4:;
    if ((*((uint32_t *)esi)) != 0u)
    {
        edi = *((uint32_t *)esi);
        eax = 0u;
        ecx = ((uint32_t)ecx + loc_6c) + 0x57ecu;
    L_100e9add:;
        if (((uint32_t)edi) == ((struct o_100e9a70_v12 *)ecx)->f_0)
        {
            goto L_100e9aec;
        }
        if (((int32_t)(((uint32_t)eax) + 1u)) < 20)
        {
            eax = ((uint32_t)eax) + 1u;
            ecx = (uintptr_t)((((struct o_100e9a70_v12 *)ecx) + (1)));
            goto L_100e9add;
        }
        eax = ((uint32_t)eax) + 1u;
    L_100e9af1:;
        if (((uint32_t)eax) == 0x14u)
        {
            *(uint8_t *)(ebx + edx) = (uint8_t)0u;
            *((uint32_t *)esi) = 0u;
        }
    }
    else
    {
        *(uint8_t *)(ebx + edx) = (uint8_t)0u;
    }
    if (((int32_t)((uint32_t)edx + 1u)) < 20)
    {
        edx = (uint32_t)edx + 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_100e9abe;
    }
    l_68 = (uint32_t)(loc_68 + 0x64u);
    l_6c = (uint32_t)(loc_6c + 0x8c4u);
    if (((int32_t)(loc_68 + 0x64u)) < 700)
    {
        ebx = loc_68 + 0x64u;
        loc_6c = loc_6c + 0x8c4u;
        loc_68 = loc_68 + 0x64u;
        goto L_100e9aaa;
    }
    ebx = loc_68 + 0x64u;
    edx = 0u;
L_100e9b2c:;
    t1 = g_104dfd98;
    edi = (uintptr_t)(&l_64);
    eax = 0u;
    ecx = 0x19u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = (uintptr_t)(&l_64);
    ecx = (uintptr_t)(l_50);
    ebp = ((((uint32_t)edx) * 0x64u) + (uint32_t)t1) + 0x9534u;
    esi = 0u;
L_100e9b56:;
    if (((uint32_t)edx) != 0u)
    {
        goto L_100e9b6f;
    }
    if (((uint32_t)esi) != 0u)
    {
        goto L_100e9b6f;
    }
    t2 = g_104dfd98;
    *((uint8_t *)eax) = (uint8_t)0u;
    edi = ((struct o_10014220_v6 *)t2)->f_57ec;
L_100e9b7c:;
    *((uintptr_t *)ecx) = edi;
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
L_100e9b82:;
    if (((int32_t)(((uint32_t)esi) + 1u)) < 20)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_100e9b56;
    }
    esi = (uintptr_t)(&l_64);
    edi = (uintptr_t)((struct o_100e9a70_v51 *)ebp);
    ecx = 0x19u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)(((uint32_t)edx) + 1u)) < 7)
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_100e9b2c;
    }
    esi = 0u;
L_100e9b9d:;
    l_6c = 0u;
    eax = g_104dfd98;
    ebx = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_9534[(int32_t)((uint32_t)esi)]);
    ebp = 0u;
    loc_6c = 0u;
L_100e9bb5:;
    if (((uint32_t)esi) != 0u)
    {
        goto L_100e9bbd;
    }
    if (((uint32_t)ebp) == 0u)
    {
        goto L_100e9c1a;
    }
L_100e9bbd:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((int32_t)(((uint32_t)ebp) + (((uint32_t)esi) * 0x8c4u))) * XI_BY(1, 5)))) == 0u)
    {
        eax = g_104dfd98;
    }
    else
    {
        edi = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((int32_t)(((uint32_t)ebp) + (((uint32_t)esi) * 0x8c4u))) * XI_BY(1, 5)));
        eax = 0u;
        ecx = ebx + 0x14u;
        edx = ebx + 0x14u;
    L_100e9be9:;
        if ((*((uint32_t *)ecx)) == ((uint32_t)edi))
        {
            goto L_100e9bf6;
        }
        if (((int32_t)((uint32_t)eax + 1u)) < 20)
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            goto L_100e9be9;
        }
        eax = (uint32_t)eax + 1u;
    L_100e9bf6:;
        if (eax == 0x14u)
        {
            eax = 0u;
            ecx = edx;
        L_100e9bff:;
            if ((*((uint32_t *)ecx)) == 0u)
            {
                goto L_100e9c0f;
            }
            if (((int32_t)((uint32_t)eax + 1u)) < 20)
            {
                eax = (uint32_t)eax + 1u;
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                goto L_100e9bff;
            }
            eax = (uint32_t)eax + 1u;
        }
    }
L_100e9c1a:;
    l_6c = (uint32_t)(loc_6c + 1u);
    if (((int32_t)(((uint32_t)ebp) + 0x70u)) < 2240)
    {
        ebp = ((uint32_t)ebp) + 0x70u;
        loc_6c = loc_6c + 1u;
        goto L_100e9bb5;
    }
    if (((int32_t)(((uint32_t)esi) + 1u)) < 7)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_100e9b9d;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e9aaa:;
    ecx = g_104dfd98;
    edx = 0u;
    esi = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9548, 0x956c) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    ebx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9534, 0x9558) + ((int32_t)((uint32_t)ebx))));
    goto L_100e9ac4;
L_100e9abe:;
    ecx = g_104dfd98;
    goto L_100e9ac4;
L_100e9aec:;
    *(uint8_t *)(ebx + edx) = (uint8_t)((uint8_t)((uint32_t)eax));
    *((uint32_t *)esi) = (uint32_t)edi;
    goto L_100e9af1;
L_100e9b6f:;
    if (((struct o_100e9a70_v51 *)ebp)->a_14[(int32_t)((uint32_t)esi)] == 0u)
    {
        goto L_100e9b82;
    }
    edi = ((struct o_100e9a70_v51 *)ebp)->a_14[(int32_t)((uint32_t)esi)];
    t3 = ((struct o_100e9a70_v51 *)ebp)->a_0[(int32_t)((uint32_t)esi)];
    *((uint8_t *)eax) = (uint8_t)((uint8_t)t3);
    ebx = (((uint32_t)ebx) & 0xffffff00u) | t3;
    goto L_100e9b7c;
L_100e9c0f:;
    *(uint8_t *)((unsigned char *)ebx + ((int32_t)((uint32_t)eax))) = (uint8_t)((uint8_t)loc_6c);
    ((struct o_100e99b0_v78 *)ebx)->a_14[(int32_t)((uint32_t)eax)] = (uint32_t)edi;
    goto L_100e9c1a;
L_100e9c42:;
    return (uint32_t)in_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGroupAttr_shared_step(a0, a1, a2, a3, a4, a5, a6) RecvGroupAttr_shared_step((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093460 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a_10093460.h"
#include "YkWndListItem_DrawColor_shared_step_a_10142070.h"

uint32_t XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a(struct o_10001520_v178 *arg4, uint32_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10109d70_v36 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10109d70_v36 l_80;
#endif
    uint32_t reg_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    struct o_10001520_v178 *ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10001520_v178 *loc_84;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10001520_v178 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_10001520_v178 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    l_88.f_0 = in_ebx;
    l_8c.f_0 = in_ebp;
    l_90.f_0 = in_esi;
    l_94.f_0 = in_edi;
    edi = (uintptr_t)(&l_80);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = arg1;
    ecx = arg5 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_84.f_0 = 0u;
    ecx = arg5 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((uint8_t)arg2) == 0u)
    {
        edx = arg5;
        ebp = 0;
    }
    else
    {
        l_98.f_0 = arg2;
        l_9c.f_0 = 0u;
        *out_ecx = ecx;
        *out_edx = arg5;
        t1 = YkWndListItem_DrawColor_shared_step_a(0u, arg2);
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
        ebp = t1;
    }
    if (((uint8_t)arg3) == 0u)
    {
        esi = 0u;
        loc_84 = 0;
    }
    else
    {
        l_98.f_0 = arg3;
        l_9c.f_0 = 1u;
        *out_ecx = ecx;
        t4 = YkWndListItem_DrawColor_shared_step_a(0u, arg3);
        t5 = (uint32_t)(*out_ecx);
        l_84.f_0 = (uintptr_t)t4;
        ecx = t5;
        esi = (uintptr_t)t4;
        loc_84 = t4;
    }
    if (ebp == 0)
    {
        ebx = 0u;
    }
    else
    {
        edi = (uintptr_t)ebp;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t6 = (~ecx) - 1u;
        esi = (uintptr_t)ebp;
        edi = (uintptr_t)(&l_80);
        ecx = t6 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t6 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edi = (uintptr_t)ebp;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t7 = (~ecx) - 1u;
        ecx = t7;
        ebx = t7;
        esi = (uintptr_t)loc_84;
    }
    if (((struct x_menu_conf1 *)esi) != 0)
    {
        if (ebp != 0)
        {
            *(uint8_t *)((unsigned char *)&l_80 + ((int32_t)ebx)) = (uint8_t)0x20u;
            ebx = ebx + 1u;
        }
        edi = (uintptr_t)((struct x_menu_conf1 *)esi);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t8 = (~ecx) - 1u;
        edi = (uintptr_t)(((unsigned char *)&l_80 + ((int32_t)ebx)));
        ecx = t8 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t8 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edi = (uintptr_t)loc_84;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        ebx = (ebx + (~ecx)) - 1u;
        ecx = (~ecx) - 1u;
        esi = (uintptr_t)loc_84;
    }
    if (arg4 != 0)
    {
        if (ebp != 0)
        {
            goto L_10093557;
        }
        if (esi == 0)
        {
            goto L_1009355d;
        }
    L_10093557:;
        *(uint8_t *)((unsigned char *)&l_80 + ((int32_t)ebx)) = (uint8_t)0x20u;
        ebx = ebx + 1u;
    L_1009355d:;
        edi = (uintptr_t)arg4;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t9 = (~ecx) - 1u;
        esi = (uintptr_t)arg4;
        edi = (uintptr_t)(((unsigned char *)&l_80 + ((int32_t)ebx)));
        ecx = t9 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t9 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
    }
    esi = (uintptr_t)(&l_80);
    edi = arg1;
    ecx = (arg5 - 1u) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (arg5 - 1u) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)arg5)) = (uint8_t)0u;
    return reg_eax;
}

#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a((struct o_10001520_v178 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

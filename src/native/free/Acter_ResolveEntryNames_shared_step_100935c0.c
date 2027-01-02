/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100935c0 */
#define XI_TYPED
#include "Acter_ResolveEntryNames_shared_step_100935c0.h"
#include "YkWndListItem_DrawColor_shared_step_a_10142070.h"

void Acter_ResolveEntryNames_shared_step(struct o_10001520_v178 *arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_n22020 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_n22020 l_80;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct x_menu_conf1 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    l_84.f_0 = in_ebx;
    l_88.f_0 = in_ebp;
    l_8c.f_0 = in_esi;
    l_90.f_0 = in_edi;
    edi = (uintptr_t)(&l_80);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = arg1;
    ecx = (uint32_t)arg5 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg5 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((uint8_t)arg2) == 0u)
    {
        edx = arg5;
        esi = 0u;
    }
    else
    {
        l_94.f_0 = arg2;
        l_98.f_0 = 0u;
        *out_eax = arg2;
        *out_ecx = ecx;
        *out_edx = arg5;
        t1 = ((struct x_menu_conf1 *)YkWndListItem_DrawColor_shared_step_a(0u, arg2));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
    }
    if (((uint8_t)arg3) == 0u)
    {
        eax = arg3;
        ebp = 0u;
    }
    else
    {
        l_94.f_0 = arg3;
        l_98.f_0 = 1u;
        *out_eax = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (uintptr_t)YkWndListItem_DrawColor_shared_step_a(0u, arg3);
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t4;
    }
    if (((uint8_t *)esi) == 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 0x2eu;
        ebx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 0x2eu;
        t7 = *((uint8_t *)esi);
        ((uint8_t *)&l_80.p_1)[0] = (uint8_t)((uint8_t)((uint32_t)eax));
        l_80.f_0 = (uint8_t)((uint8_t)t7);
        ecx = (ecx & 0xffffff00u) | t7;
        ebx = 2u;
    }
    if (((uint8_t *)ebp) != 0)
    {
        *(uint8_t *)((unsigned char *)&l_80 + ((int32_t)ebx)) = (uint8_t)(*((uint8_t *)ebp));
        ((uint8_t *)&l_80.p_1)[(int32_t)ebx] = (uint8_t)((uint8_t)((uint32_t)eax));
        ebx = ebx + 2u;
    }
    if (arg4 != 0)
    {
        if (((uint8_t *)esi) != 0)
        {
            goto L_10093661;
        }
        if (((uint8_t *)ebp) == 0)
        {
            goto L_10093667;
        }
    L_10093661:;
        *(uint8_t *)((unsigned char *)&l_80 + ((int32_t)ebx)) = (uint8_t)0x20u;
        ebx = ebx + 1u;
    L_10093667:;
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
                uint8_t a = (uint8_t)((uint32_t)eax);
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
        esi = (uintptr_t)arg4;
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
    }
    esi = (uintptr_t)(&l_80);
    edi = arg1;
    ecx = ((uint32_t)arg5 - 1u) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)arg5 - 1u) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)arg5))) = (uint8_t)0u;
    return;
}

#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_ResolveEntryNames_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) Acter_ResolveEntryNames_shared_step((struct o_10001520_v178 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae600 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsShortcutManager_copy_decided_text_101ae600.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "FsShortcutManager_clear_busy_flag_101ae5f0.h"
#include "FsShortcutManager_copy_decided_text_inner_step_101ae720.h"
#include "FsShortcutManager_store_command_text_101ae790.h"
#include "FsTextInput_copyDecidedString_101b5bc0.h"

void FsShortcutManager_copy_decided_text(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10004f10_18 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_814 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2068)))
#define l_810 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2064)))
#define l_80c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2060)))
#define l_808 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2056)))
#define l_804 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2052)))
#define l_800 (*(struct o_n22363 *)(uintptr_t)(xi_my + (-2048)))
#define l_400 (*(struct o_n21978 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_814;
    struct o_10005a40_v6732 l_810;
    struct o_10005a40_v6732 l_80c;
    struct o_10005a40_v6732 l_808;
    struct o_10005a40_v6732 l_804;
    struct o_n22363 l_800;
    struct o_n21978 l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_804;
    uintptr_t loc_808;
    uintptr_t loc_80c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae628;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae62c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae635;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_80c = l_80c.f_0;
            loc_808 = l_808.f_0;
            loc_804 = l_804.f_0;
            goto E_101ae641;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae64f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae657;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae65b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae65f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae66f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae68b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae693;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae697;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae6af;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae6b6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae6be;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae6c7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae6cb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae6e3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ae6ef;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_80c.f_0;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_edi = l_80c.f_0;
            *out_esi = l_808.f_0;
            goto E_101ae706;
        default:
            break;
    }
    l_804.f_0 = in_ebx;
    l_808.f_0 = in_esi;
    l_80c.f_0 = in_edi;
    l_810.f_0 = 0x400u;
    l_814.f_0 = (uintptr_t)(&l_800);
    *out_eax = (uintptr_t)(&l_800);
    *out_edx = in_edx;
    t1 = g_10662d40;
    {
        l_810.f_0 = 0x400u;
        t2 = FsTextInput_copyDecidedString((struct o_101b5bc0_0 *)t1, (struct o_101b5bc0_1 *)(&l_800), 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (l_800.f_0_1 == 0u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | l_800.f_0_1;
        ecx = t3;
        edx = t4;
        ebx = 0u;
        goto L_101ae635;
    }
    eax = ((uint32_t)t2 & 0xffffff00u) | l_800.f_0_1;
    ecx = t3;
    edx = t4;
    ebx = 0u;
L_101ae628:;
E_101ae628:;
    if (((uint8_t)eax) != 0x20u)
    {
        goto L_101ae635;
    }
E_101ae62c:;
    if (((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)ebx)] != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)ebx)];
        ebx = (uint32_t)ebx + 1u;
        goto L_101ae628;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)ebx)];
    ebx = (uint32_t)ebx + 1u;
L_101ae635:;
E_101ae635:;
    if ((*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
        edi = (uintptr_t)(((unsigned char *)&l_800 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
        goto L_101ae64f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    loc_804 = in_ebx;
    loc_808 = in_esi;
    loc_80c = in_edi;
L_101ae641:;
E_101ae641:;
    *out_ebx = loc_804;
    *out_esi = loc_808;
    *out_edi = loc_80c;
    *out_edx = edx;
    FsShortcutManager_clear_busy_flag();
    return;
L_101ae64f:;
E_101ae64f:;
    if (((uint8_t)eax) != 0x2fu)
    {
        goto L_101ae706;
    }
E_101ae657:;
    ecx = 0u;
    edx = (uintptr_t)((struct o_10004f10_18 *)edi);
L_101ae65b:;
E_101ae65b:;
    if (((uint8_t)eax) == 0x20u)
    {
        goto L_101ae66f;
    }
E_101ae65f:;
    l_400.a_0[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)eax);
    if (((struct o_10004f10_v370 *)edx)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        ecx = (uint32_t)ecx + 1u;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        goto L_101ae65b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
    ecx = (uint32_t)ecx + 1u;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
L_101ae66f:;
E_101ae66f:;
    l_400.a_0[(int32_t)((uint32_t)ecx)] = (uint8_t)0u;
    l_810.f_0 = (uintptr_t)(&l_400);
    *out_ebx = ebx;
    *out_eax = eax;
    t5 = FsShortcutManager_copy_decided_text_inner_step(0u, (uintptr_t)(&l_400), (struct o_10004f10_18 *)(&l_400), in_cf, (*out_eax), (*out_ebx), (uintptr_t)(&l_400), (struct o_101ae720_7 *)(*out_edi), edx, (struct o_10004f10_18 *)(*out_esi), (*out_eax), (*out_ebx), edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101ae706;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_101ae68b:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        esi = ebx;
        goto L_101ae6af;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
    esi = ebx;
L_101ae693:;
E_101ae693:;
    if (((uint8_t)eax) == 0x20u)
    {
        goto L_101ae6af;
    }
E_101ae697:;
    t8 = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)esi)];
    l_810.f_0 = t8;
    l_814.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    t9 = FsPhraseConstructor_fn_1018fa80(eax, t8, (*out_edx), out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5) + ((int32_t)t9) * XI_BY(1, 5))) != 0u)
    {
        eax = (t9 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5) + ((int32_t)t9) * XI_BY(1, 5)));
        ecx = t10;
        edx = t11;
        esi = (uint32_t)esi + t9;
        goto L_101ae693;
    }
    eax = (t9 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5) + ((int32_t)t9) * XI_BY(1, 5)));
    ecx = t10;
    edx = t11;
    esi = (uint32_t)esi + t9;
L_101ae6af:;
E_101ae6af:;
    if (((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)ebx)] != 0x74u)
    {
        goto L_101ae6e3;
    }
E_101ae6b6:;
    if ((*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        loc_804 = l_804.f_0;
        loc_808 = l_808.f_0;
        loc_80c = l_80c.f_0;
        goto L_101ae641;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
E_101ae6be:;
    if (((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)esi)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)esi)];
        esi = (uint32_t)esi + 1u;
        goto L_101ae6e3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)esi)];
    esi = (uint32_t)esi + 1u;
L_101ae6c7:;
E_101ae6c7:;
    if (((uint8_t)eax) == 0x20u)
    {
        goto L_101ae6e3;
    }
E_101ae6cb:;
    t12 = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)esi)];
    l_810.f_0 = t12;
    l_814.f_0 = eax;
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = FsPhraseConstructor_fn_1018fa80(eax, t12, (*out_edx), out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5) + ((int32_t)t13) * XI_BY(1, 5))) != 0u)
    {
        eax = (t13 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5) + ((int32_t)t13) * XI_BY(1, 5)));
        ecx = t14;
        edx = t15;
        esi = (uint32_t)esi + t13;
        goto L_101ae6c7;
    }
    eax = (t13 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5) + ((int32_t)t13) * XI_BY(1, 5)));
    ecx = t14;
    edx = t15;
    esi = (uint32_t)esi + t13;
L_101ae6e3:;
E_101ae6e3:;
    if ((*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        loc_804 = l_804.f_0;
        loc_808 = l_808.f_0;
        loc_80c = l_80c.f_0;
        goto L_101ae641;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_800 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
E_101ae6ef:;
    t16 = (uintptr_t)(&((uint8_t *)((unsigned char *)&l_800.f_0_4 + 1))[(int32_t)((uint32_t)esi)]);
    l_810.f_0 = t16;
    FsShortcutManager_store_command_text(t16, out_ecx, out_edx);
    *out_ebx = l_804.f_0;
    *out_esi = l_808.f_0;
    *out_edi = l_80c.f_0;
    return;
L_101ae706:;
E_101ae706:;
    l_810.f_0 = edi;
    FsShortcutManager_store_command_text(edi, out_ecx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_400
#undef l_800
#undef l_804
#undef l_808
#undef l_80c
#undef l_810
#undef l_814

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_copy_decided_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) FsShortcutManager_copy_decided_text(((a0) == 0x101ae628u ? 1u : (a0) == 0x101ae62cu ? 2u : (a0) == 0x101ae635u ? 3u : (a0) == 0x101ae641u ? 4u : (a0) == 0x101ae64fu ? 5u : (a0) == 0x101ae657u ? 6u : (a0) == 0x101ae65bu ? 7u : (a0) == 0x101ae65fu ? 8u : (a0) == 0x101ae66fu ? 9u : (a0) == 0x101ae68bu ? 10u : (a0) == 0x101ae693u ? 11u : (a0) == 0x101ae697u ? 12u : (a0) == 0x101ae6afu ? 13u : (a0) == 0x101ae6b6u ? 14u : (a0) == 0x101ae6beu ? 15u : (a0) == 0x101ae6c7u ? 16u : (a0) == 0x101ae6cbu ? 17u : (a0) == 0x101ae6e3u ? 18u : (a0) == 0x101ae6efu ? 19u : (a0) == 0x101ae706u ? 20u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10004f10_18 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

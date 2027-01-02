/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc7e0 */
#define XI_TYPED
#include "menu_maplist_menu_maplist_step_Set_a_101fc7e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "menu_do_marker_display_enabled_101f7340.h"
#include "menu_maplist_menu_maplist_step_Set_shared_step_101fc970.h"

uintptr_t menu_maplist_menu_maplist_step_Set_a(uint32_t pnx_entry, uintptr_t self, uint16_t *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(uint32_t *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-260)))
#define l_100 ((uintptr_t *)(uintptr_t)(xi_my + (-256)))
#define l_80 ((uintptr_t *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    uint32_t l_120;
    struct o_10005a40_v6146 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6146 l_108;
    struct o_10005a40_v6146 l_104;
    uintptr_t l_100[32];
    uintptr_t l_80[32];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_110;
    uintptr_t loc_114;
    uintptr_t loc_11c;
    uint32_t loc_120;
    uintptr_t loc_124;
    uintptr_t loc_128;
    uintptr_t loc_12c;
    uintptr_t loc_130;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_124.f_0;
            *out_esi = l_124.f_0;
            goto E_101fc7f7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_11c = l_11c.f_0;
            loc_108 = l_108.f_0;
            goto E_101fc800;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101fc81a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101fc831;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_120 = l_120;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_104 = l_104.f_0;
            goto E_101fc880;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101fc898;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_120 = l_120;
            loc_114 = l_114.f_0;
            goto E_101fc8a9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_120 = l_120;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            goto E_101fc8ba;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_120 = l_120;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_104 = l_104.f_0;
            goto E_101fc8c7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_120 = l_120;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            goto E_101fc8d3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_120 = l_120;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_104 = l_104.f_0;
            goto E_101fc8e4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101fc943;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_11c = l_11c.f_0;
            loc_108 = l_108.f_0;
            goto E_101fc956;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            loc_11c = l_11c.f_0;
            loc_108 = l_108.f_0;
            goto E_101fc959;
        default:
            break;
    }
    l_124.f_0 = in_esi;
    if ((*arg1) == 0u)
    {
        eax = (uintptr_t)arg1;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_124 = in_esi;
    }
    else
    {
    E_101fc7f7:;
        l_128.f_0 = in_ebx;
        l_12c.f_0 = in_ebp;
        l_130.f_0 = in_edi;
        l_11c.f_0 = (uintptr_t)arg1;
        eax = (uintptr_t)arg1;
        ecx = self;
        edx = in_edx;
        ebx = (uintptr_t)arg1;
        loc_124 = in_esi;
        loc_128 = in_ebx;
        loc_12c = in_ebp;
        loc_130 = in_edi;
        loc_11c = (uintptr_t)arg1;
    L_101fc800:;
    E_101fc800:;
        l_134.f_0 = 1u;
        l_138.f_0 = 0xfffffffeu;
        l_13c.f_0 = (uint32_t)(*((uint16_t *)eax));
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t1 = *((uint16_t *)eax);
        t2 = (uint32_t)(XI_AT(-320) menu_do_marker_display_enabled(((void *)(*out_ecx)), t1, 1u, (uintptr_t)((uint16_t *)eax), (*out_edx), 0xfffffffeu, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            ecx = t3;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            edi = t1;
        E_101fc81a:;
            l_134.f_0 = edi;
            l_138.f_0 = 0x14u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t5 = StringPageDestroyAll(((void *)(*out_ecx)), edi, (*out_edx), 0x14u, edi, &pnx_callee_eax, out_ecx, out_edx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            l_108.f_0 = t5;
            if (t5 == 0)
            {
                ecx = t6;
                edx = t7;
            }
            else
            {
                loc_108 = t5;
            E_101fc831:;
                l_134.f_0 = 0x20u;
                l_138.f_0 = (uintptr_t)(l_80);
                l_13c.f_0 = (uintptr_t)(l_100);
                l_140.f_0 = edi;
                t8 = (uint32_t)((struct o_101fc7e0_1 *)self)->f_64 + (((struct o_101fc7e0_1 *)self)->f_54 * 8u);
                l_118.f_0 = t8;
                l_114.f_0 = 0u;
                l_120 = 0u;
                *out_eax = 0u;
                *out_edx = (uintptr_t)(l_100);
                t9 = ((struct o_101fc7e0_1 *)self)->f_54;
                t10 = ((struct o_101fc7e0_1 *)self)->f_60;
                t11 = menu_maplist_menu_maplist_step_Set_shared_step(0x20u, edi, (uintptr_t)(l_100), (uintptr_t)(l_80));
                t12 = (*out_edx);
                l_104.f_0 = t11;
                l_110.f_0 = 0u;
                if (((int32_t)t11) <= 0)
                {
                    edx = t12;
                    ebx = (t9 * 0x54u) + (uint32_t)t10;
                    ebp = t8;
                    loc_114 = 0u;
                    goto L_101fc8c7;
                }
                eax = t11;
                ecx = 0u;
                edx = t12;
                ebx = (t9 * 0x54u) + (uint32_t)t10;
                loc_114 = 0u;
                loc_120 = 0u;
                loc_104 = t11;
                loc_110 = 0u;
            L_101fc880:;
            E_101fc880:;
                l_134.f_0 = 1u;
                t13 = l_100[(int32_t)((uint32_t)ecx)];
                l_138.f_0 = t13;
                l_13c.f_0 = edi;
                l_10c.f_0 = t13;
                *out_ebx = ebx;
                *out_edx = edx;
                t14 = (uint32_t)(XI_AT(-320) menu_do_marker_display_enabled(((void *)(*out_ecx)), edi, 1u, eax, (*out_edx), t13, &pnx_callee_eax, out_ecx, out_edx));
                t15 = (*out_edx);
                if (((uint8_t)t14) == 0u)
                {
                    edx = t15;
                    loc_114 = l_114.f_0;
                    loc_120 = l_120;
                }
                else
                {
                    edx = t15;
                E_101fc898:;
                    t16 = l_10c.f_0;
                    l_114.f_0 = t16;
                    t17 = l_120 + 1u;
                    l_120 = t17;
                    loc_114 = t16;
                    loc_120 = t17;
                }
            E_101fc8a9:;
                t18 = (uint32_t)l_110.f_0 + 1u;
                t19 = l_110.f_0;
                l_110.f_0 = t18;
                if (((int32_t)((uint32_t)t19 + 1u)) < ((int32_t)l_104.f_0))
                {
                    eax = l_104.f_0;
                    ecx = t18;
                    loc_104 = l_104.f_0;
                    loc_110 = t18;
                    goto L_101fc880;
                }
            E_101fc8ba:;
                if (((int32_t)loc_120) > 1)
                {
                    ebp = l_118.f_0;
                    goto L_101fc8d3;
                }
                ebp = l_118.f_0;
            L_101fc8c7:;
            E_101fc8c7:;
                ((struct o_10108460_v205 *)ebp)->f_0 = edi;
                ((struct o_10108460_v205 *)ebp)->f_4 = loc_114;
            L_101fc8e4:;
            E_101fc8e4:;
                l_134.f_0 = 0x80808080u;
                t20 = l_108.f_0;
                l_138.f_0 = t20;
                l_13c.f_0 = 1u;
                l_140.f_0 = 0u;
                *out_eax = t20;
                t21 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)ebx, 0x80808080u, 0u, 1u, t20, edx, out_edx);
                t22 = (uintptr_t)((void *)(*out_ecx));
                t23 = (*out_edx);
                l_134.f_0 = 0x80808080u;
                l_138.f_0 = 0u;
                l_13c.f_0 = edi;
                *out_ebx = ebx;
                *out_edx = t23;
                {
                    l_134.f_0 = 0x80808080u;
                    l_130.f_0 = l_130.f_0;
                    t24 = chat_get_channel_label_string(((void *)(*out_ecx)), (*out_eax), (*out_ebx), (*out_edx), edi, 0u, &pnx_callee_eax, out_ecx, out_edx);
                }
                t25 = (*out_edx);
                l_138.f_0 = t24;
                l_13c.f_0 = 0x21u;
                l_140.f_0 = 1u;
                t26 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)ebx, 0x80808080u, 1u, 0x21u, t24, t25, out_edx);
                t27 = (*out_ecx);
                t28 = (*out_edx);
                l_134.f_0 = 0x14u;
                l_138.f_0 = 0xeu;
                ((struct o_10142e80_v364 *)ebx)->f_48 = ebp;
                *out_ecx = t27;
                t29 = StringPageDestroyAll((void *)(*out_ecx), 0x14u, (*out_edx), 0xeu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
                t30 = (*out_ecx);
                ((struct o_10142e80_v364 *)ebx)->f_4c = t29;
                l_134.f_0 = 1u;
                t31 = ((uint32_t)t30 & 0xffff0000u) | ((uint16_t)(((struct o_101fc7e0_1 *)self)->f_54 + 1u));
                l_138.f_0 = t31;
                t32 = ((struct o_101fc7e0_1 *)self)->f_60;
                l_13c.f_0 = t32;
                t33 = ((struct o_101fc7e0_1 *)self)->f_54 + 1u;
                ((struct o_101fc7e0_1 *)self)->f_54 = t33;
                *out_esi = self;
                *out_edi = edi;
                (XI_AT(-320) YkWndList_SetItem((struct o_101f7020_0 *)self, t32, t31, 1u, t32, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                t34 = (*out_ecx);
                t35 = (*out_edx);
                ecx = t34;
                edx = t35;
                ebx = l_11c.f_0;
            }
        }
    E_101fc943:;
        l_11c.f_0 = (uintptr_t)(&((struct o_101fc7e0_v247 *)ebx)->f_2);
        if (((struct o_101fc7e0_v247 *)ebx)->f_2 != 0u)
        {
            eax = (uintptr_t)(&((struct o_101fc7e0_v247 *)ebx)->f_2);
            loc_124 = l_124.f_0;
            loc_128 = l_128.f_0;
            loc_12c = l_12c.f_0;
            loc_130 = l_130.f_0;
            loc_11c = (uintptr_t)(&((struct o_101fc7e0_v247 *)ebx)->f_2);
            ebx = (uintptr_t)(&((struct o_101fc7e0_v247 *)ebx)->f_2);
            goto L_101fc800;
        }
        eax = (uintptr_t)(&((struct o_101fc7e0_v247 *)ebx)->f_2);
    E_101fc956:;
        ebx = l_128.f_0;
        ebp = l_12c.f_0;
        edi = l_130.f_0;
        loc_124 = l_124.f_0;
    }
E_101fc959:;
    *out_ebx = ebx;
    *out_esi = loc_124;
    *out_edi = edi;
    *out_ebp = ebp;
    return eax;
L_101fc8d3:;
E_101fc8d3:;
    ((struct o_100033c0_v18 *)ebp)->f_4 = 0u;
    ((struct o_100033c0_v18 *)ebp)->f_0 = (uint32_t)(0xfffffffeu - (uint32_t)edi);
    edx = 0xfffffffeu - (uint32_t)edi;
    goto L_101fc8e4;
    return 0u;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_menu_maplist_step_Set_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) menu_maplist_menu_maplist_step_Set_a(((a0) == 0x101fc7f7u ? 1u : (a0) == 0x101fc800u ? 2u : (a0) == 0x101fc81au ? 3u : (a0) == 0x101fc831u ? 4u : (a0) == 0x101fc880u ? 5u : (a0) == 0x101fc898u ? 6u : (a0) == 0x101fc8a9u ? 7u : (a0) == 0x101fc8bau ? 8u : (a0) == 0x101fc8c7u ? 9u : (a0) == 0x101fc8d3u ? 10u : (a0) == 0x101fc8e4u ? 11u : (a0) == 0x101fc943u ? 12u : (a0) == 0x101fc956u ? 13u : (a0) == 0x101fc959u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

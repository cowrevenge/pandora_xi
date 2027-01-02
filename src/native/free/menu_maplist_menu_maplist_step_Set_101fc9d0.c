/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc9d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_maplist_menu_maplist_step_Set_101fc9d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "menu_do_marker_display_enabled_101f7340.h"
#include "menu_maplist_menu_maplist_step_Set_shared_step_101fc970.h"

uintptr_t menu_maplist_menu_maplist_step_Set(uint32_t pnx_entry, struct o_101fc9d0_1 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101fc9d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint32_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 ((uintptr_t *)(uintptr_t)(xi_my + (-256)))
#define l_80 ((uintptr_t *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6146 l_108;
    uint32_t l_104;
    uintptr_t l_100[32];
    uintptr_t l_80[32];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_110;
    uintptr_t loc_114;
    uintptr_t loc_118;
    uint32_t t1;
    uintptr_t t10;
    struct o_101fc9d0_v102 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10142e80_v364 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uint32_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_118 = l_118.f_0;
            in_edi = l_114.f_0;
            in_esi = l_110.f_0;
            in_ebp = l_10c.f_0;
            loc_104 = l_104;
            *out_ebp = l_10c.f_0;
            *out_edi = l_114.f_0;
            *out_esi = l_110.f_0;
            goto E_101fca12;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104;
            goto E_101fca13;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101fca2b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101fca3e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101fcac2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101fcad3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104;
            goto E_101fcad4;
        default:
            break;
    }
    l_10c.f_0 = in_ebp;
    l_110.f_0 = in_esi;
    l_114.f_0 = in_edi;
    l_118.f_0 = 0x20u;
    l_11c.f_0 = (uintptr_t)(l_80);
    l_120.f_0 = (uintptr_t)(l_100);
    l_124.f_0 = (uint32_t)((uint16_t)arg1);
    *out_eax = (uintptr_t)(l_80);
    *out_edx = in_edx;
    t1 = (uint32_t)menu_maplist_menu_maplist_step_Set_shared_step(0x20u, (uint16_t)arg1, (uintptr_t)(l_100), (uintptr_t)(l_80));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_104 = t1;
    l_108.f_0 = 0u;
    if (((int32_t)t1) <= 0)
    {
        eax = t1;
        ebx = in_ebx;
        loc_10c = in_ebp;
        loc_110 = in_esi;
        loc_114 = in_edi;
    }
    else
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        loc_104 = t1;
    E_101fca12:;
        l_118.f_0 = in_ebx;
        ebx = in_ebx;
        edi = 0u;
        loc_10c = in_ebp;
        loc_110 = in_esi;
        loc_114 = in_edi;
        loc_118 = in_ebx;
        loc_108 = 0u;
    L_101fca13:;
    E_101fca13:;
        l_11c.f_0 = 1u;
        t4 = l_100[(int32_t)((uint32_t)edi)];
        l_120.f_0 = t4;
        l_124.f_0 = (uint32_t)((uint16_t)arg1);
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t5 = (uint32_t)(XI_AT(-296) menu_do_marker_display_enabled(((void *)(*out_ecx)), (uint16_t)arg1, 1u, t4, (*out_edx), t4, &pnx_callee_eax, out_ecx, out_edx));
        t6 = ((void *)(*out_ecx));
        t7 = (*out_edx);
        if (((uint8_t)t5) == 0u)
        {
            ecx = (uintptr_t)t6;
            edx = t7;
        }
        else
        {
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
        E_101fca2b:;
            l_11c.f_0 = (uint32_t)((uint16_t)arg1);
            l_120.f_0 = 0x14u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t8 = StringPageDestroyAll(((void *)(*out_ecx)), (uint16_t)arg1, (*out_edx), 0x14u, (uint16_t)arg1, &pnx_callee_eax, out_ecx, out_edx);
            t9 = ((void *)(*out_ecx));
            t10 = (*out_edx);
            if (t8 == 0)
            {
                ecx = (uintptr_t)t9;
                edx = t10;
            }
            else
            {
                eax = t8;
            E_101fca3e:;
                l_11c.f_0 = 0x80808080u;
                l_120.f_0 = eax;
                l_124.f_0 = 1u;
                l_128.f_0 = 0u;
                t11 = self->f_64;
                t12 = self->f_54;
                t13 = self->f_60;
                *(uintptr_t *)((unsigned char *)t11 + ((int32_t)t12) * XI_BY(8, 16)) = (uint32_t)((uint16_t)arg1);
                t14 = l_100[(int32_t)((uint32_t)l_108.f_0)];
                t15 = l_108.f_0;
                *(uintptr_t *)((unsigned char *)t11 + XI_BY(0x4, 0x8) + ((int32_t)t12) * XI_BY(8, 16)) = t14;
                t16 = (struct o_10142e80_v364 *)XI_NARROW((t12 * 0x54u) + (uint32_t)t13);
                YkWndListItem_Set((struct o_101f4b20_0 *)t16, 0x80808080u, 0u, 1u, eax, t15, out_edx);
                t17 = (*out_edx);
                l_11c.f_0 = 0x80808080u;
                t18 = l_80[(int32_t)((uint32_t)l_108.f_0)];
                l_120.f_0 = t18;
                l_124.f_0 = 9u;
                l_128.f_0 = 1u;
                *out_eax = l_108.f_0;
                t19 = l_108.f_0;
                t20 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t16, 0x80808080u, 1u, 9u, t18, t17, out_edx);
                t21 = (uintptr_t)((void *)(*out_ecx));
                t22 = (*out_edx);
                l_11c.f_0 = 0x14u;
                l_120.f_0 = 0xeu;
                t23 = (uintptr_t)(((unsigned char *)t11 + ((int32_t)t12) * XI_BY(8, 16)));
                t16->f_48 = t23;
                *out_edx = t22;
                t24 = StringPageDestroyAll(((void *)(*out_ecx)), 0x14u, (*out_edx), 0xeu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
                t25 = (*out_edx);
                t16->f_4c = t24;
                t26 = self->f_54 + 1u;
                self->f_54 = t26;
                l_11c.f_0 = 1u;
                t27 = ((uint32_t)t25 & 0xffff0000u) | ((uint16_t)t26);
                l_120.f_0 = t27;
                t28 = self->f_60;
                l_124.f_0 = t28;
                *out_esi = (uintptr_t)self;
                *out_edi = (uintptr_t)t16;
                (XI_AT(-296) YkWndList_SetItem((struct o_101f7020_0 *)self, t28, t27, 1u, t27, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                t29 = ((void *)(*out_ecx));
                t30 = (*out_edx);
                ecx = (uintptr_t)t29;
                edx = t30;
                ebx = t23;
                edi = l_108.f_0;
            }
        }
    E_101fcac2:;
        l_108.f_0 = (uint32_t)((uint32_t)edi + 1u);
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)l_104))
        {
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_104 = l_104;
            loc_108 = (uint32_t)edi + 1u;
            edi = (uint32_t)edi + 1u;
            goto L_101fca13;
        }
        eax = l_104;
    E_101fcad3:;
        ebx = l_118.f_0;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
    }
E_101fcad4:;
    *out_ebx = ebx;
    *out_esi = loc_110;
    *out_edi = loc_114;
    *out_ebp = loc_10c;
    return eax;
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
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_menu_maplist_step_Set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_maplist_menu_maplist_step_Set(((a0) == 0x101fca12u ? 1u : (a0) == 0x101fca13u ? 2u : (a0) == 0x101fca2bu ? 3u : (a0) == 0x101fca3eu ? 4u : (a0) == 0x101fcac2u ? 5u : (a0) == 0x101fcad3u ? 6u : (a0) == 0x101fcad4u ? 7u : 0u), (struct o_101fc9d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101fc9d0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))

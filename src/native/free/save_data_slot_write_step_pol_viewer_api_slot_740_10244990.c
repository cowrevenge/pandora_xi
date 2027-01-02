/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244990 */
#define XI_TYPED
#include "save_data_slot_write_step_pol_viewer_api_slot_740_10244990.h"
#include "Allocator_Generic_10311bfb.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkZip_ctor_102441e0.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_17fc_fragment_10311be5.h"
#include "pol_viewer_api_slot_740_10310929.h"
#include "save_data_show_progress_menu_10244aa0.h"

uint32_t save_data_slot_write_step_pol_viewer_api_slot_740(uint32_t pnx_entry, void *self, struct o_10244990_2 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_103 (*(uint8_t *)(uintptr_t)(xi_my + (-259)))
#else
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6146 l_114;
    struct o_100013c0_t3 l_110;
    uint8_t l_103;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_114;
    uintptr_t loc_118;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100013c0_t3 *t14;
    uintptr_t t15;
    struct x_menu_conf1 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    struct x_menu_conf1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102449af;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102449cd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102449d5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102449e1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102449f2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102449fe;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10244a19;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10244a33;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10244a51;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10244a61;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10244a6c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10244a73;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            goto E_10244a83;
        default:
            break;
    }
    l_114.f_0 = in_esi;
    l_118.f_0 = in_edi;
    l_11c.f_0 = (uintptr_t)(&l_110);
    *out_eax = (uintptr_t)(&l_110);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_740(((void *)(*out_ecx)), (*out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        loc_114 = in_esi;
        loc_118 = in_edi;
        goto L_10244a83;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    esi = t1;
E_102449af:;
    l_11c.f_0 = 0xf1u;
    l_120.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = ((struct x_menu_conf1 *)StringPageDestroyAll(((void *)(*out_ecx)), 0xf1u, (*out_edx), 8u, 0xf1u, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_124.f_0 = (uintptr_t)t4;
    l_128.f_0 = esi;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-300) save_data_show_progress_menu(0u, esi, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (*out_edi), (*out_esi), (uintptr_t)t4, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    if (((int32_t)t7) < 0)
    {
        loc_114 = in_esi;
        loc_118 = in_edi;
        goto L_10244a83;
    }
    edx = t8;
E_102449cd:;
    if (l_110.f_0 != 0u)
    {
        eax = l_110.f_0;
        goto L_102449e1;
    }
    eax = l_110.f_0;
E_102449d5:;
    *out_esi = l_114.f_0;
    *out_edi = l_118.f_0;
    return 0xffffffffu;
L_102449e1:;
E_102449e1:;
    t9 = arg1->f_10;
    arg1->f_4 = eax;
    if (t9 == 0)
    {
        ecx = t9;
    E_102449f2:;
        l_11c.f_0 = eax;
        *out_eax = eax;
        {
            l_118.f_0 = l_118.f_0;
            l_114.f_0 = l_114.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t10 = (XI_AT(-288) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
        }
        arg1->f_10 = t10;
    }
E_102449fe:;
    l_11c.f_0 = (uintptr_t)(&l_110);
    t11 = arg1->f_4;
    l_120.f_0 = t11;
    t12 = arg1->f_10;
    l_124.f_0 = t12;
    *out_eax = t12;
    *out_ecx = (uintptr_t)(&l_110);
    *out_edx = t11;
    t13 = pol_viewer_api_slot_17fc_fragment((void *)((struct o_100013c0_t3 *)(*out_ecx)), (*out_edx));
    t14 = ((struct o_100013c0_t3 *)(*out_ecx));
    t15 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        ecx = (uintptr_t)t14;
        edx = t15;
        goto L_10244a6c;
    }
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
    edi = t13;
E_10244a19:;
    l_11c.f_0 = 0xf3u;
    l_120.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t16 = ((struct x_menu_conf1 *)StringPageDestroyAll(((void *)(*out_ecx)), 0xf3u, (*out_edx), 8u, 0xf3u, &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_124.f_0 = (uintptr_t)t16;
    l_128.f_0 = edi;
    *out_ecx = t17;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-300) save_data_show_progress_menu(0u, edi, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (*out_edi), (*out_esi), (uintptr_t)t16, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((int32_t)t19) < 0)
    {
        ecx = t20;
        edx = t21;
        goto L_10244a6c;
    }
    eax = t19;
    ecx = t20;
E_10244a33:;
    t22 = ((uint32_t)ecx & 0xffffff00u) | (l_103 == 2u);
    l_11c.f_0 = t22;
    t23 = arg1->f_4;
    l_120.f_0 = t23;
    l_124.f_0 = (uintptr_t)arg1;
    *out_ecx = t22;
    *out_edx = t23;
    (XI_AT(-296) YkZip_ctor((void *)(*out_ecx), (struct o_102441e0_1 *)arg1, t23, t22, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (arg1->f_10 != 0)
    {
        eax = arg1->f_10;
        ecx = t24;
        edx = t25;
    E_10244a51:;
        l_11c.f_0 = eax;
        (XI_AT(-288) operator_delete(eax, &pnx_callee_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_10244a61:;
    *out_esi = l_114.f_0;
    *out_edi = l_118.f_0;
    return 0u;
L_10244a6c:;
E_10244a6c:;
    if (arg1->f_10 == 0)
    {
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
    }
    else
    {
        eax = arg1->f_10;
    E_10244a73:;
        l_11c.f_0 = eax;
        (XI_AT(-288) operator_delete(eax, &pnx_callee_eax, out_ecx));
        arg1->f_10 = 0u;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
    }
L_10244a83:;
E_10244a83:;
    *out_esi = loc_114;
    *out_edi = loc_118;
    return 0xfffffffeu;
}

#undef l_103
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_slot_write_step_pol_viewer_api_slot_740(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) save_data_slot_write_step_pol_viewer_api_slot_740(((a0) == 0x102449afu ? 1u : (a0) == 0x102449cdu ? 2u : (a0) == 0x102449d5u ? 3u : (a0) == 0x102449e1u ? 4u : (a0) == 0x102449f2u ? 5u : (a0) == 0x102449feu ? 6u : (a0) == 0x10244a19u ? 7u : (a0) == 0x10244a33u ? 8u : (a0) == 0x10244a51u ? 9u : (a0) == 0x10244a61u ? 10u : (a0) == 0x10244a6cu ? 11u : (a0) == 0x10244a73u ? 12u : (a0) == 0x10244a83u ? 13u : 0u), (void *)(uintptr_t)(a1), (struct o_10244990_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100667a0 */
#define XI_TYPED
#include "script_do_script_do_script_define_get_int_100667a0.h"
#include "game_return_true_indirect_a_wrapper_shared_step_10065d60.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_do_script_define_get_int_100668f0.h"

/* not converted yet: script_eval_logical_expression_shared_step_a */
#ifdef XI_JUDGE32
#include "script_eval_logical_expression_shared_step_a_100660a0.h"
#define script_eval_logical_expression_shared_step_a(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(script_eval_logical_expression_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t script_eval_logical_expression_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: script_do_script_do_script_define_get_int_inner_step */
#ifdef XI_JUDGE32
#include "script_do_script_do_script_define_get_int_inner_step_10068200.h"
#define script_do_script_do_script_define_get_int_inner_step(a0, a1, a2) ((uintptr_t)(uint32_t)(script_do_script_do_script_define_get_int_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t script_do_script_do_script_define_get_int_inner_step(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t script_do_script_do_script_define_get_int(uint32_t pnx_entry, void *self, struct o_100667a0_2 *arg4, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, void *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_658 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1624)))
#define l_654 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1620)))
#define l_650 (*(uintptr_t *)(uintptr_t)(xi_my + (-1616)))
#define l_64c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1612)))
#define l_648 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1608)))
#define l_644 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1604)))
#define l_640 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1600)))
#define l_63c (*(struct o_10067bf0_v13 *)(uintptr_t)(xi_my + (-1596)))
#define l_637 (*(uint8_t *)(uintptr_t)(xi_my + (-1591)))
#define l_636 (*(uint16_t *)(uintptr_t)(xi_my + (-1590)))
#define l_634 (*(struct o_n17932 *)(uintptr_t)(xi_my + (-1588)))
#define l_628 (*(uintptr_t *)(uintptr_t)(xi_my + (-1576)))
#define l_624 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1564)))
#define l_614 (*(struct o_100667a0_v104 *)(uintptr_t)(xi_my + (-1556)))
#define l_604 (*(struct o_n17927 *)(uintptr_t)(xi_my + (-1540)))
#else
    struct o_10010020_4 l_658;
    struct o_10010020_4 l_654;
    uintptr_t l_650;
    struct o_100013c0_t3 l_64c;
    struct o_100013c0_t3 l_648;
    struct o_10010020_4 l_644;
    struct o_100013c0_t3 l_640;
    struct o_10067bf0_v13 l_63c;
    uint8_t l_637;
    uint16_t l_636;
    struct o_n17932 l_634;
    uintptr_t l_628;
    struct o_100013c0_t3 l_624;
    struct o_100013c0_t3 l_620;
    struct o_100013c0_t3 l_61c;
    struct o_100667a0_v104 l_614;
    struct o_n17927 l_604;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_628;
    uint32_t loc_640;
    uintptr_t loc_644;
    uint32_t loc_648;
    uint32_t loc_64c;
    uintptr_t loc_650;
    uintptr_t t1;
    struct o_100667a0_v104 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    struct o_10004f10_18 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10004f10_18 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_650 = l_650;
            loc_64c = l_64c.f_0;
            loc_648 = l_648.f_0;
            loc_644 = l_644.f_0;
            loc_640 = l_640.f_0;
            loc_628 = l_628;
            goto E_10066817;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_650 = l_650;
            goto E_1006683a;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_650 = l_650;
            goto E_10066842;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_650 = l_650;
            goto E_10066893;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100668af;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100668b4;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100668b9;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_650 = l_650;
            loc_64c = l_64c.f_0;
            loc_648 = l_648.f_0;
            loc_644 = l_644.f_0;
            loc_640 = l_640.f_0;
            loc_628 = l_628;
            goto E_100668cc;
        default:
            break;
    }
    l_640.f_0 = in_ebx;
    l_644.f_0 = in_ebp;
    l_648.f_0 = in_esi;
    l_64c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uintptr_t)(&l_604), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *((uint8_t *)&l_63c.p_1) = (uint8_t)7u;
    *((uint8_t *)&l_634.p_1) = (uint8_t)7u;
    l_636 = (uint16_t)0x3c3eu;
    *((uint16_t *)&l_634.p_6) = (uint16_t)0x3c3eu;
    l_650 = (uintptr_t)arg1;
    l_63c.f_0 = (uint8_t)0x7cu;
    *((uint8_t *)&l_63c.p_3) = (uint8_t)0x70u;
    *((uint8_t *)&l_63c.p_2) = (uint8_t)2u;
    l_634.f_0 = (uint8_t)0x7cu;
    *((uint8_t *)&l_634.p_3) = (uint8_t)0x70u;
    *((uint8_t *)&l_634.p_2) = (uint8_t)3u;
    *((uint8_t *)&l_634.p_5) = (uint8_t)0x1cu;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (t2 & 0xffffff00u) | 0x70u;
    t3 = script_do_script_do_script_define_get_int_inner_step((uintptr_t)(&l_604), (uintptr_t)arg1, 0u);
    t4 = (uint32_t)(*out_edx);
    l_628 = t3;
    if (((int32_t)arg3) >= ((int32_t)t3))
    {
        eax = t3;
        edx = t4;
        loc_640 = in_ebx;
        loc_644 = in_ebp;
        loc_648 = in_esi;
        loc_64c = in_edi;
        goto L_100668cc;
    }
    eax = t3;
    edx = t4;
    ebx = 0u;
    ebp = in_ebp;
    esi = arg3;
    loc_640 = in_ebx;
    loc_644 = in_ebp;
    loc_648 = in_esi;
    loc_64c = in_edi;
    loc_628 = t3;
L_10066817:;
E_10066817:;
    l_650 = (uintptr_t)arg4;
    l_654.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), esi, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    l_654.f_0 = (uintptr_t)t5;
    l_658.f_0 = (uintptr_t)(&l_634);
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_edx = (uintptr_t)(&l_634);
    t6 = (XI_AT(-1628) script_do_script_define_get_int(self, (uintptr_t)(&l_634), (struct o_100668f0_2 *)t5, arg4, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
    E_10066842:;
        l_650 = esi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), esi, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
        }
        t9 = (*out_edx);
        l_650 = (uintptr_t)t8;
        l_654.f_0 = (uintptr_t)(&l_614);
        *out_ebx = ebx;
        t10 = ((struct o_100667a0_v104 *)script_eval_logical_expression_shared_step_a((uintptr_t)self, (uintptr_t)(&l_614), (uintptr_t)t8, (*out_ebx)));
        l_650 = 8u;
        l_624.f_0 = (uint32_t)t10->f_0;
        t11 = t10->f_4;
        l_620.f_0 = t11;
        t12 = t10->f_8;
        l_61c.f_0 = t12;
        l_624.f_0 = (uint32_t)t10->f_0;
        t13 = t10->f_4;
        l_620.f_0 = t13;
        t14 = t10->f_8;
        l_61c.f_0 = t14;
        t15 = t10->f_c;
        l_637 = (uint8_t)((uint8_t)t15);
        eax = (uintptr_t)(&l_63c);
        edx = t14;
        ebx = t15;
        loc_650 = 8u;
    }
    else
    {
        edx = t7;
    E_1006683a:;
        l_650 = 0xcu;
        eax = (uintptr_t)(&l_634);
        loc_650 = 0xcu;
    }
E_10066893:;
    l_654.f_0 = (uintptr_t)((struct o_10001e70_v187 *)eax);
    *out_edx = edx;
    (XI_AT(-1624) game_return_true_indirect_a_wrapper_shared_step(0u, (struct o_10065d60_1 *)arg2, ((struct o_10001e70_v187 *)eax), loc_650, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10065d60_1 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
    t16 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)l_628))
    {
        eax = l_628;
        edx = t16;
        ebp = arg2;
        esi = (uint32_t)esi + 1u;
        loc_640 = l_640.f_0;
        loc_644 = l_644.f_0;
        loc_648 = l_648.f_0;
        loc_64c = l_64c.f_0;
        loc_628 = l_628;
        goto L_10066817;
    }
    eax = l_628;
    edx = t16;
E_100668af:;
    if (((int32_t)ebx) < 20)
    {
        loc_640 = l_640.f_0;
        loc_644 = l_644.f_0;
        loc_648 = l_648.f_0;
        loc_64c = l_64c.f_0;
    }
    else
    {
    E_100668b4:;
        if (((int32_t)ebx) > 24)
        {
            loc_640 = l_640.f_0;
            loc_644 = l_644.f_0;
            loc_648 = l_648.f_0;
            loc_64c = l_64c.f_0;
        }
        else
        {
        E_100668b9:;
            l_650 = 8u;
            l_654.f_0 = (uintptr_t)(&l_63c);
            l_637 = (uint8_t)0x1du;
            *out_eax = eax;
            *out_edx = edx;
            t17 = (XI_AT(-1624) game_return_true_indirect_a_wrapper_shared_step(0u, (struct o_10065d60_1 *)arg2, (struct o_10001e70_v187 *)(&l_63c), 8u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10065d60_1 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
            loc_640 = l_640.f_0;
            loc_644 = l_644.f_0;
            loc_648 = l_648.f_0;
            loc_64c = l_64c.f_0;
        }
    }
L_100668cc:;
E_100668cc:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = gcPMsgDbg_ScanMessageCB_noop_helper();
    t20 = (*out_edx);
    *out_ebx = l_640.f_0;
    *out_esi = l_648.f_0;
    *out_edi = l_64c.f_0;
    *out_ebp = l_644.f_0;
    *out_edx = t20;
    return t19;
}

#undef script_eval_logical_expression_shared_step_a
#undef script_do_script_do_script_define_get_int_inner_step
#undef l_604
#undef l_614
#undef l_61c
#undef l_620
#undef l_624
#undef l_628
#undef l_634
#undef l_636
#undef l_637
#undef l_63c
#undef l_640
#undef l_644
#undef l_648
#undef l_64c
#undef l_650
#undef l_654
#undef l_658

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_do_script_define_get_int(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) script_do_script_do_script_define_get_int(((a0) == 0x10066817u ? 1u : (a0) == 0x1006683au ? 2u : (a0) == 0x10066842u ? 3u : (a0) == 0x10066893u ? 4u : (a0) == 0x100668afu ? 5u : (a0) == 0x100668b4u ? 6u : (a0) == 0x100668b9u ? 7u : (a0) == 0x100668ccu ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_100667a0_2 *)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (void *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))

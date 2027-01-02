/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065f00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_do_script_value_set_string_c_10065f00.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_do_script_value_set_string_10067cd0.h"
#include "script_eval_logical_expression_shared_step_100680d0.h"
#include "script_eval_logical_expression_shared_step_a_100660a0.h"
#include "script_value_set_string_100679e0.h"

uint32_t script_do_script_value_set_string_c(uint32_t pnx_entry, struct o_10004020_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_10004020_0 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1648 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5704)))
#define l_1644 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5700)))
#define l_1640 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5696)))
#define l_163c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-5692)))
#define l_1638 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-5688)))
#define l_1634 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5684)))
#define l_1630 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-5680)))
#define l_162c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-5676)))
#define l_1628 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-5672)))
#define l_1624 (*(uint32_t *)(uintptr_t)(xi_my + (-5668)))
#define l_1620 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-5664)))
#define l_1618 (*(uint32_t *)(uintptr_t)(xi_my + (-5656)))
#define l_1614 (*(struct o_10065f00_v183 *)(uintptr_t)(xi_my + (-5652)))
#define l_1604 (*(struct o_n21947 *)(uintptr_t)(xi_my + (-5636)))
#else
    struct o_10005a40_v6732 l_1648;
    struct o_10005a40_v6732 l_1644;
    struct o_10005a40_v6732 l_1640;
    struct o_100013c0_t3 l_163c;
    struct o_100013c0_t3 l_1638;
    struct o_10005a40_v6732 l_1634;
    struct o_100013c0_t3 l_1630;
    struct o_10005a40_v6146 l_162c;
    struct o_100013c0_t3 l_1628;
    uint32_t l_1624;
    struct o_10005a40_v6146 l_1620;
    uint32_t l_1618;
    struct o_10065f00_v183 l_1614;
    struct o_n21947 l_1604;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_1618;
    uint32_t loc_1620;
    uint32_t loc_1624;
    uint32_t loc_1628;
    uintptr_t loc_162c;
    uint32_t loc_1630;
    uintptr_t loc_1634;
    uint32_t loc_1638;
    uint32_t loc_163c;
    uintptr_t loc_1640;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100642b0_3 *t6;
    struct o_10065f00_v183 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_edi;
            loc_1640 = l_1640.f_0;
            in_edi = l_163c.f_0;
            in_esi = l_1638.f_0;
            loc_1618 = l_1618;
            *out_edi = l_163c.f_0;
            *out_esi = l_1638.f_0;
            goto E_10065f49;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1640 = l_1640.f_0;
            loc_163c = l_163c.f_0;
            loc_1638 = l_1638.f_0;
            loc_1634 = l_1634.f_0;
            loc_1630 = l_1630.f_0;
            loc_162c = l_162c.f_0;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            loc_1618 = l_1618;
            goto E_10065f4a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            goto E_10065f7f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            goto E_10065f98;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            goto E_10065fa1;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            goto E_10065faa;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10065fb9;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10065fbd;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10065fcb;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10065fd2;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10065ff1;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10065ffc;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10066022;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10066027;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            goto E_10066040;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1630 = l_1630.f_0;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10066044;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1630 = l_1630.f_0;
            loc_162c = l_162c.f_0;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_10066059;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1630 = l_1630.f_0;
            loc_162c = l_162c.f_0;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_1006605e;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1640 = l_1640.f_0;
            loc_1630 = l_1630.f_0;
            loc_162c = l_162c.f_0;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            goto E_1006606a;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_1640 = l_1640.f_0;
            loc_163c = l_163c.f_0;
            loc_1638 = l_1638.f_0;
            loc_1634 = l_1634.f_0;
            loc_1630 = l_1630.f_0;
            loc_162c = l_162c.f_0;
            loc_1628 = l_1628.f_0;
            loc_1624 = l_1624;
            loc_1620 = (uint32_t)l_1620.f_0;
            loc_1618 = l_1618;
            goto E_10066087;
        default:
            break;
    }
    l_1634.f_0 = in_ebx;
    l_1638.f_0 = in_esi;
    l_163c.f_0 = in_edi;
    l_1640.f_0 = (uintptr_t)(&g_103d3c84);
    *out_eax = 0x1630u;
    t1 = (XI_AT(-5700) script_value_set_string((struct o_100679e0_0 *)self, (uintptr_t)(&g_103d3c84), 0u, (*out_edi), in_edx, (*out_esi), out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (gcPMsgDbg_ScanMessageCB_return_constant_helper((uintptr_t)(&l_1604), &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    l_1640.f_0 = arg1;
    l_1630.f_0 = 0u;
    *out_eax = arg1;
    *out_edx = t3;
    t4 = script_eval_logical_expression_shared_step((uintptr_t)(&l_1604), arg1, 0u);
    t5 = (uint32_t)(*out_edx);
    l_1618 = t4;
    l_162c.f_0 = 0u;
    if (((int32_t)t4) <= 0)
    {
        eax = t4;
        edx = t5;
        ebp = (uint32_t)in_ebp;
        loc_1634 = in_ebx;
        loc_1638 = in_esi;
        loc_163c = in_edi;
    }
    else
    {
        eax = t4;
        edx = t5;
        loc_1618 = t4;
    E_10065f49:;
        l_1640.f_0 = in_ebp;
        ebx = in_ebx;
        esi = 0u;
        loc_1634 = in_ebx;
        loc_1638 = in_esi;
        loc_163c = in_edi;
        loc_1640 = in_ebp;
        loc_1630 = 0u;
        loc_162c = 0u;
    L_10065f4a:;
    E_10065f4a:;
        l_1644.f_0 = loc_162c;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_1604), loc_162c, &pnx_callee_eax), ((struct o_100642b0_3 *)pnx_callee_eax));
        }
        l_1644.f_0 = (uintptr_t)t6;
        l_1648.f_0 = (uintptr_t)(&l_1614);
        *out_ebx = ebx;
        t7 = ((struct o_10065f00_v183 *)script_eval_logical_expression_shared_step_a((uintptr_t)self, (struct o_100660a0_1 *)(&l_1614), t6, (*out_ebx)));
        t8 = t7->f_4;
        l_1624 = t8;
        l_1628.f_0 = (uint32_t)t7->f_0;
        if (t7->f_c != 0x13u)
        {
            ecx = t7->f_8;
            edx = t7->f_0;
            ebx = t7->f_c;
            loc_1624 = t8;
            loc_1628 = (uint32_t)t7->f_0;
        E_10065f98:;
            if (ebx == 2u)
            {
                goto L_10066040;
            }
        E_10065fa1:;
            if (ebx == 1u)
            {
                goto L_10066040;
            }
        E_10065faa:;
            t12 = (uint32_t)ecx + l_1630.f_0;
            l_1620.f_0 = t12;
            if (ebx == 0x1bu)
            {
                ecx = t12;
                goto L_10066022;
            }
            ecx = t12;
            loc_1620 = (uint32_t)t12;
        E_10065fb9:;
            if (esi == 0u)
            {
                goto L_10066022;
            }
        E_10065fbd:;
            if (((int32_t)(*(uintptr_t *)((unsigned char *)&l_1604 + XI_BY(0x5fc, 0xbf4) + ((int32_t)esi) * XI_BY(16, 32)))) < ((int32_t)ecx))
            {
                eax = esi << 4u;
                goto L_10066027;
            }
            eax = esi << 4u;
        E_10065fcb:;
            ebp = (uintptr_t)(((unsigned char *)&l_1604 + XI_BY(0x604, 0xc04) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        L_10065fd2:;
        E_10065fd2:;
            t13 = ((uint32_t *)ebp)[-4];
            l_1644.f_0 = t13;
            *out_eax = (uint32_t)eax;
            *out_edx = t13;
            t14 = (XI_AT(-5704) script_do_script_value_set_string((uintptr_t)self, t13, (*out_eax), (*out_ebp), (*out_ebx), (uintptr_t)self, (*out_edi), (*out_edx), (*out_esi)));
            t15 = (uint32_t)(*out_edx);
            l_1644.f_0 = (uintptr_t)(&g_1034f2b8);
            (XI_AT(-5704) script_do_script_value_set_string((uintptr_t)self, (uintptr_t)(&g_1034f2b8), (*out_eax), (*out_ebp), (*out_ebx), (uintptr_t)self, (*out_edi), (*out_edx), (*out_esi)));
            if (esi == 1u)
            {
                esi = esi - 1u;
                goto L_10065ffc;
            }
            ebp = (uintptr_t)(((uint32_t *)ebp) + (-4));
            esi = esi - 1u;
        E_10065ff1:;
            if (((int32_t)((uint32_t *)ebp)[-2]) >= ((int32_t)l_1620.f_0))
            {
                eax = l_1620.f_0;
                loc_1624 = l_1624;
                loc_1628 = l_1628.f_0;
                loc_1620 = (uint32_t)l_1620.f_0;
                goto L_10065fd2;
            }
        L_10065ffc:;
        E_10065ffc:;
            t16 = l_1628.f_0;
            t17 = l_1624;
            *(uintptr_t *)((unsigned char *)&l_1604 + XI_BY(0x604, 0xc04) + ((int32_t)esi) * XI_BY(16, 32)) = t16;
            t18 = (uint32_t)l_1620.f_0;
            *(uintptr_t *)((unsigned char *)&l_1604 + XI_BY(0x608, 0xc0c) + ((int32_t)esi) * XI_BY(16, 32)) = t17;
            *(uintptr_t *)((unsigned char *)&l_1604 + XI_BY(0x60c, 0xc14) + ((int32_t)esi) * XI_BY(16, 24)) = t18;
            ((struct o_n23071 *)&l_1604.a_610[0])->a_0[(int32_t)esi].f_0 = ebx;
            edx = (uintptr_t)(((unsigned char *)&l_1604 + XI_BY(0x604, 0xc04) + ((int32_t)esi) * XI_BY(16, 32)));
            esi = esi + 1u;
            loc_1630 = l_1630.f_0;
        }
        else
        {
            eax = (uintptr_t)t7;
            edx = t7->f_0;
            ebx = t7->f_c;
            ebp = (uintptr_t)t6;
        E_10065f7f:;
            l_1644.f_0 = ebp;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t9 = (XI_AT(-5704) script_do_script_value_set_string((uintptr_t)self, ebp, (*out_eax), (*out_ebp), (*out_ebx), (uintptr_t)self, (*out_edi), (*out_edx), (*out_esi)));
            t10 = (uint32_t)(*out_edx);
            l_1644.f_0 = (uintptr_t)(&g_1034f2b8);
            *out_edx = t10;
            (XI_AT(-5704) script_do_script_value_set_string((uintptr_t)self, (uintptr_t)(&g_1034f2b8), (*out_eax), (*out_ebp), (*out_ebx), (uintptr_t)self, (*out_edi), (*out_edx), (*out_esi)));
            t11 = (uint32_t)(*out_edx);
            edx = t11;
            loc_1630 = l_1630.f_0;
        }
    L_10066044:;
    E_10066044:;
        t20 = (uint32_t)l_162c.f_0 + 1u;
        t21 = l_162c.f_0;
        l_162c.f_0 = t20;
        if (((int32_t)((uint32_t)t21 + 1u)) < ((int32_t)l_1618))
        {
            eax = t20;
            loc_1634 = l_1634.f_0;
            loc_1638 = l_1638.f_0;
            loc_163c = l_163c.f_0;
            loc_1640 = l_1640.f_0;
            loc_1618 = l_1618;
            loc_162c = t20;
            goto L_10065f4a;
        }
        eax = t20;
    E_10066059:;
        if (esi == 0u)
        {
            ebp = l_1640.f_0;
            loc_1634 = l_1634.f_0;
            loc_1638 = l_1638.f_0;
            loc_163c = l_163c.f_0;
        }
        else
        {
            ebp = l_1640.f_0;
        E_1006605e:;
            eax = esi << 4u;
            ebx = (uintptr_t)(((unsigned char *)&l_1604 + XI_BY(0x604, 0xc04) + ((int32_t)esi) * XI_BY(16, 32)));
        L_1006606a:;
        E_1006606a:;
            t22 = ((uint32_t *)ebx)[-4];
            l_1640.f_0 = t22;
            *out_eax = eax;
            *out_edx = edx;
            t23 = (XI_AT(-5700) script_do_script_value_set_string((uintptr_t)self, t22, (*out_eax), (*out_ebp), (*out_ebx), (uintptr_t)self, (*out_edi), (*out_edx), (*out_esi)));
            t24 = (*out_edx);
            l_1640.f_0 = (uintptr_t)(&g_1034f2b8);
            *out_edx = t24;
            t25 = (XI_AT(-5700) script_do_script_value_set_string((uintptr_t)self, (uintptr_t)(&g_1034f2b8), (*out_eax), (*out_ebp), (*out_ebx), (uintptr_t)self, (*out_edi), (*out_edx), (*out_esi)));
            t26 = (*out_edx);
            if (esi != 1u)
            {
                eax = t25;
                edx = t26;
                ebx = (uintptr_t)(((uint32_t *)ebx) + (-4));
                esi = esi - 1u;
                goto L_1006606a;
            }
            eax = t25;
            edx = t26;
            loc_1634 = l_1634.f_0;
            loc_1638 = l_1638.f_0;
            loc_163c = l_163c.f_0;
        }
    }
E_10066087:;
    *out_eax = eax;
    *out_edx = edx;
    t27 = gcPMsgDbg_ScanMessageCB_noop_helper();
    t28 = (*out_edx);
    *out_ebx = l_1634.f_0;
    *out_esi = l_1638.f_0;
    *out_edi = l_163c.f_0;
    *out_ebp = ebp;
    *out_edx = t28;
    return (t27 & 0xffffff00u) | 1u;
L_10066022:;
E_10066022:;
    eax = esi << 4u;
L_10066027:;
E_10066027:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_1604 + XI_BY(0x604, 0xc04) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)edx;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_1604 + XI_BY(0x608, 0xc0c) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = loc_1624;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_1604 + XI_BY(0x60c, 0xc14) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)ecx;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_1604 + XI_BY(0x610, 0xc1c) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)ebx;
    edx = loc_1624;
    esi = esi + 1u;
    loc_1630 = l_1630.f_0;
    goto L_10066044;
L_10066040:;
E_10066040:;
    t19 = (uint32_t)ecx + l_1630.f_0;
    l_1630.f_0 = t19;
    loc_1630 = t19;
    goto L_10066044;
    return 0u;
}

#undef l_1604
#undef l_1614
#undef l_1618
#undef l_1620
#undef l_1624
#undef l_1628
#undef l_162c
#undef l_1630
#undef l_1634
#undef l_1638
#undef l_163c
#undef l_1640
#undef l_1644
#undef l_1648

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_set_string_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) script_do_script_value_set_string_c(((a0) == 0x10065f49u ? 1u : (a0) == 0x10065f4au ? 2u : (a0) == 0x10065f7fu ? 3u : (a0) == 0x10065f98u ? 4u : (a0) == 0x10065fa1u ? 5u : (a0) == 0x10065faau ? 6u : (a0) == 0x10065fb9u ? 7u : (a0) == 0x10065fbdu ? 8u : (a0) == 0x10065fcbu ? 9u : (a0) == 0x10065fd2u ? 10u : (a0) == 0x10065ff1u ? 11u : (a0) == 0x10065ffcu ? 12u : (a0) == 0x10066022u ? 13u : (a0) == 0x10066027u ? 14u : (a0) == 0x10066040u ? 15u : (a0) == 0x10066044u ? 16u : (a0) == 0x10066059u ? 17u : (a0) == 0x1006605eu ? 18u : (a0) == 0x1006606au ? 19u : (a0) == 0x10066087u ? 20u : 0u), (struct o_10004020_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_10004020_0 *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_set_string_c_10065f00.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_do_script_value_set_string_10067cd0.h"
#include "script_eval_logical_expression_shared_step_100680d0.h"
#include "script_eval_logical_expression_shared_step_a_100660a0.h"
#include "script_value_set_string_100679e0.h"

uint32_t script_do_script_value_set_string_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[5776];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 5736;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1618;
    uint32_t loc_1620;
    uint32_t loc_1624;
    uint32_t loc_1628;
    uint32_t loc_162c;
    uint32_t loc_1630;
    uint32_t loc_1634;
    uint32_t loc_1638;
    uint32_t loc_163c;
    uint32_t loc_1640;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10065f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1640 = xi_ld32(pnx_sp0 + (-5696)); in_edi = xi_ld32(pnx_sp0 + (-5692)); in_esi = xi_ld32(pnx_sp0 + (-5688)); loc_1618 = xi_ld32(pnx_sp0 + (-5656)); *out_edi = xi_ld32(pnx_sp0 + (-5692)); *out_esi = xi_ld32(pnx_sp0 + (-5688)); goto E_10065f49;
    case 0x10065f4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1640 = xi_ld32(pnx_sp0 + (-5696)); loc_163c = xi_ld32(pnx_sp0 + (-5692)); loc_1638 = xi_ld32(pnx_sp0 + (-5688)); loc_1634 = xi_ld32(pnx_sp0 + (-5684)); loc_1630 = xi_ld32(pnx_sp0 + (-5680)); loc_162c = xi_ld32(pnx_sp0 + (-5676)); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); loc_1618 = xi_ld32(pnx_sp0 + (-5656)); goto E_10065f4a;
    case 0x10065f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); goto E_10065f7f;
    case 0x10065f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); goto E_10065f98;
    case 0x10065fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); goto E_10065fa1;
    case 0x10065faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); goto E_10065faa;
    case 0x10065fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10065fb9;
    case 0x10065fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10065fbd;
    case 0x10065fcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10065fcb;
    case 0x10065fd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10065fd2;
    case 0x10065ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10065ff1;
    case 0x10065ffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10065ffc;
    case 0x10066022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10066022;
    case 0x10066027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10066027;
    case 0x10066040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); goto E_10066040;
    case 0x10066044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1630 = xi_ld32(pnx_sp0 + (-5680)); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10066044;
    case 0x10066059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1630 = xi_ld32(pnx_sp0 + (-5680)); loc_162c = xi_ld32(pnx_sp0 + (-5676)); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_10066059;
    case 0x1006605eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1630 = xi_ld32(pnx_sp0 + (-5680)); loc_162c = xi_ld32(pnx_sp0 + (-5676)); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_1006605e;
    case 0x1006606au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1640 = xi_ld32(pnx_sp0 + (-5696)); loc_1630 = xi_ld32(pnx_sp0 + (-5680)); loc_162c = xi_ld32(pnx_sp0 + (-5676)); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); goto E_1006606a;
    case 0x10066087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1640 = xi_ld32(pnx_sp0 + (-5696)); loc_163c = xi_ld32(pnx_sp0 + (-5692)); loc_1638 = xi_ld32(pnx_sp0 + (-5688)); loc_1634 = xi_ld32(pnx_sp0 + (-5684)); loc_1630 = xi_ld32(pnx_sp0 + (-5680)); loc_162c = xi_ld32(pnx_sp0 + (-5676)); loc_1628 = xi_ld32(pnx_sp0 + (-5672)); loc_1624 = xi_ld32(pnx_sp0 + (-5668)); loc_1620 = xi_ld32(pnx_sp0 + (-5664)); loc_1618 = xi_ld32(pnx_sp0 + (-5656)); goto E_10066087;
    default: break;
    }
E_10065f00:
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-5692), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-5696), (uint32_t)(0x103d3c84u));
    *out_eax = 0x1630u;
    xi_st32(pnx_sp0 + (-5708), xi_ld32(pnx_sp0 + (-5692)));
    t1 = (uint32_t)(uintptr_t)((script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103d3c84u, 0u, 0u, in_edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    (gcPMsgDbg_ScanMessageCB_return_constant_helper((uint32_t)(uintptr_t)(pnx_sp0 + (-5636)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-5696), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0u));
    *out_eax = arg1;
    *out_edx = t3;
    t4 = script_eval_logical_expression_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5636))), arg1, 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-5656), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-5676), (uint32_t)(0u));
    if ((int32_t)t4 <= 0)
    {
        eax = t4;
        edx = t5;
        ebp = in_ebp;
        loc_1634 = in_ebx;
        loc_1638 = in_esi;
        loc_163c = in_edi;
    }
    else
    {
        eax = t4;
        edx = t5;
        loc_1618 = t4;
E_10065f49:
        xi_st32(pnx_sp0 + (-5696), (uint32_t)(in_ebp));
        ebx = in_ebx;
        esi = 0u;
        loc_1634 = in_ebx;
        loc_1638 = in_esi;
        loc_163c = in_edi;
        loc_1640 = in_ebp;
        loc_1630 = 0u;
        loc_162c = 0u;
L_10065f4a: ;
E_10065f4a:
        xi_st32(pnx_sp0 + (-5700), (uint32_t)(loc_162c));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (5692), xi_ld32(pnx_sp0 + (-5696)));
        t6 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5636)), loc_162c, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        xi_st32(pnx_sp0 + (-5700), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-5704), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5652))));
        *out_ebx = ebx;
    t7 = (uint32_t)(uintptr_t)((script_eval_logical_expression_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5652)), t6, ebx), 0u));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
        xi_st32(pnx_sp0 + (-5668), (uint32_t)(t8));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-5672), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
        if (xi_ld32(XI_PTR(unsigned char *, t7) + (12)) != 0x13u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
            edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
            ebx = xi_ld32(XI_PTR(unsigned char *, t7) + (12));
            loc_1624 = t8;
            loc_1628 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
E_10065f98:
            if (ebx == 2u) goto L_10066040;
E_10065fa1:
            if (ebx == 1u) goto L_10066040;
E_10065faa:
            t12 = ecx + xi_ld32(pnx_sp0 + (-5680));
            xi_st32(pnx_sp0 + (-5664), (uint32_t)(t12));
            if (ebx == 0x1bu)
            {
                ecx = t12;
                goto L_10066022;
            }
            ecx = t12;
            loc_1620 = t12;
E_10065fb9:
            if (esi == 0u) goto L_10066022;
E_10065fbd:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104)))) < (int32_t)ecx)
            {
                eax = esi << 4u;
                goto L_10066027;
            }
            eax = esi << 4u;
E_10065fcb:
            ebp = eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
L_10065fd2: ;
E_10065fd2:
            t13 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-16));
            xi_st32(pnx_sp0 + (-5700), (uint32_t)(t13));
            *out_eax = eax;
            *out_edx = t13;
            xi_st32(pnx_sp0 + (5696), xi_ld32(pnx_sp0 + (-5696)));
    t14 = (uint32_t)(uintptr_t)(script_do_script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t13, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi));
            t15 = (*out_edx);
            xi_st32(pnx_sp0 + (-5700), (uint32_t)(0x1034f2b8u));
            script_do_script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)(self), 0x1034f2b8u, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi);
            if (esi == 1u)
            {
                esi = esi - 1u;
                goto L_10065ffc;
            }
            ebp = ebp - 0x10u;
            esi = esi - 1u;
E_10065ff1:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (-8)) >= (int32_t)xi_ld32(pnx_sp0 + (-5664)))
            {
                eax = xi_ld32(pnx_sp0 + (-5664));
                loc_1624 = xi_ld32(pnx_sp0 + (-5668));
                loc_1628 = xi_ld32(pnx_sp0 + (-5672));
                loc_1620 = xi_ld32(pnx_sp0 + (-5664));
                goto L_10065fd2;
            }
L_10065ffc: ;
E_10065ffc:
            t16 = xi_ld32(pnx_sp0 + (-5672));
            t17 = xi_ld32(pnx_sp0 + (-5668));
            xi_st32(XI_PTR(unsigned char *, esi * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), (uint32_t)(t16));
            t18 = xi_ld32(pnx_sp0 + (-5664));
            xi_st32(XI_PTR(unsigned char *, esi * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4092))), (uint32_t)(t17));
            xi_st32(XI_PTR(unsigned char *, esi * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4088))), (uint32_t)(t18));
            xi_st32(XI_PTR(unsigned char *, esi * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4084))), (uint32_t)(ebx));
            edx = esi * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
            esi = esi + 1u;
            loc_1630 = xi_ld32(pnx_sp0 + (-5680));
        }
        else
        {
            eax = t7;
            edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
            ebx = xi_ld32(XI_PTR(unsigned char *, t7) + (12));
            ebp = t6;
E_10065f7f:
            xi_st32(pnx_sp0 + (-5700), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (5696), xi_ld32(pnx_sp0 + (-5696)));
    t9 = (uint32_t)(uintptr_t)(script_do_script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi));
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-5700), (uint32_t)(0x1034f2b8u));
            *out_edx = t10;
            script_do_script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)(self), 0x1034f2b8u, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi);
            t11 = (*out_edx);
            edx = t11;
            loc_1630 = xi_ld32(pnx_sp0 + (-5680));
        }
L_10066044: ;
E_10066044:
        t20 = xi_ld32(pnx_sp0 + (-5676)) + 1u;
        t21 = xi_ld32(pnx_sp0 + (-5676));
        xi_st32(pnx_sp0 + (-5676), (uint32_t)(t20));
        if ((int32_t)(t21 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-5656)))
        {
            eax = t20;
            loc_1634 = xi_ld32(pnx_sp0 + (-5684));
            loc_1638 = xi_ld32(pnx_sp0 + (-5688));
            loc_163c = xi_ld32(pnx_sp0 + (-5692));
            loc_1640 = xi_ld32(pnx_sp0 + (-5696));
            loc_1618 = xi_ld32(pnx_sp0 + (-5656));
            loc_162c = t20;
            goto L_10065f4a;
        }
        eax = t20;
E_10066059:
        if (esi == 0u)
        {
            ebp = xi_ld32(pnx_sp0 + (-5696));
            loc_1634 = xi_ld32(pnx_sp0 + (-5684));
            loc_1638 = xi_ld32(pnx_sp0 + (-5688));
            loc_163c = xi_ld32(pnx_sp0 + (-5692));
        }
        else
        {
            ebp = xi_ld32(pnx_sp0 + (-5696));
E_1006605e:
            eax = esi << 4u;
            ebx = esi * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
L_1006606a: ;
E_1006606a:
            t22 = xi_ld32(XI_PTR(unsigned char *, ebx) + (-16));
            xi_st32(pnx_sp0 + (-5696), (uint32_t)(t22));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (5696), xi_ld32(pnx_sp0 + (-5692)));
    t23 = (uint32_t)(uintptr_t)(script_do_script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi));
            t24 = (*out_edx);
            xi_st32(pnx_sp0 + (-5696), (uint32_t)(0x1034f2b8u));
            *out_edx = t24;
    t25 = (uint32_t)(uintptr_t)(script_do_script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1034f2b8u, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi));
            t26 = (*out_edx);
            if (esi != 1u)
            {
                eax = t25;
                edx = t26;
                ebx = ebx - 0x10u;
                esi = esi - 1u;
                goto L_1006606a;
            }
            eax = t25;
            edx = t26;
            loc_1634 = xi_ld32(pnx_sp0 + (-5684));
            loc_1638 = xi_ld32(pnx_sp0 + (-5688));
            loc_163c = xi_ld32(pnx_sp0 + (-5692));
        }
    }
E_10066087:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (5692), xi_ld32(pnx_sp0 + (-5692)));
    t27 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t28 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-5684));
    *out_esi = xi_ld32(pnx_sp0 + (-5688));
    *out_edi = xi_ld32(pnx_sp0 + (-5692));
    *out_ebp = ebp;
    *out_edx = t28;
    return (t27 & 0xffffff00u) | 1u;
L_10066022: ;
E_10066022:
    eax = esi << 4u;
L_10066027: ;
E_10066027:
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4092))), (uint32_t)(loc_1624));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4088))), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4084))), (uint32_t)(ebx));
    edx = loc_1624;
    esi = esi + 1u;
    loc_1630 = xi_ld32(pnx_sp0 + (-5680));
    goto L_10066044;
L_10066040: ;
E_10066040:
    t19 = ecx + xi_ld32(pnx_sp0 + (-5680));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t19));
    loc_1630 = t19;
    goto L_10066044;
    return eax;
}

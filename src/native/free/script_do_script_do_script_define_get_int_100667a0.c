/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100667a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_do_script_define_get_int_100667a0.h"
#include "game_return_true_indirect_a_wrapper_shared_step_10065d60.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_do_script_define_get_int_100668f0.h"
#include "script_do_script_do_script_define_get_int_inner_step_10068200.h"
#include "script_eval_logical_expression_shared_step_a_100660a0.h"

void script_do_script_do_script_define_get_int(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[1696];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1656;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_628;
    uint32_t loc_640;
    uint32_t loc_644;
    uint32_t loc_648;
    uint32_t loc_64c;
    uint32_t loc_650;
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
    case 0x10066817u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_650 = xi_ld32(pnx_sp0 + (-1616)); loc_64c = xi_ld32(pnx_sp0 + (-1612)); loc_648 = xi_ld32(pnx_sp0 + (-1608)); loc_644 = xi_ld32(pnx_sp0 + (-1604)); loc_640 = xi_ld32(pnx_sp0 + (-1600)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_10066817;
    case 0x1006683au: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_650 = xi_ld32(pnx_sp0 + (-1616)); goto E_1006683a;
    case 0x10066842u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_650 = xi_ld32(pnx_sp0 + (-1616)); goto E_10066842;
    case 0x10066893u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_650 = xi_ld32(pnx_sp0 + (-1616)); goto E_10066893;
    case 0x100668afu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_100668af;
    case 0x100668b4u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_100668b4;
    case 0x100668b9u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_100668b9;
    case 0x100668ccu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_650 = xi_ld32(pnx_sp0 + (-1616)); loc_64c = xi_ld32(pnx_sp0 + (-1612)); loc_648 = xi_ld32(pnx_sp0 + (-1608)); loc_644 = xi_ld32(pnx_sp0 + (-1604)); loc_640 = xi_ld32(pnx_sp0 + (-1600)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_100668cc;
    default: break;
    }
E_100667a0:
    xi_st32(pnx_sp0 + (-1600), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1604), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1608), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1612), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1628), xi_ld32(pnx_sp0 + (-1612)));
    t1 = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    xi_st8(pnx_sp0 + (-1595), (uint8_t)(7u));
    xi_st8(pnx_sp0 + (-1587), (uint8_t)(7u));
    xi_st16(pnx_sp0 + (-1590), (uint16_t)(0x3c3eu));
    xi_st16(pnx_sp0 + (-1582), (uint16_t)(0x3c3eu));
    xi_st32(pnx_sp0 + (-1616), (uint32_t)(arg1));
    xi_st8(pnx_sp0 + (-1596), (uint8_t)(0x7cu));
    xi_st8(pnx_sp0 + (-1593), (uint8_t)(0x70u));
    xi_st8(pnx_sp0 + (-1594), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-1588), (uint8_t)(0x7cu));
    xi_st8(pnx_sp0 + (-1585), (uint8_t)(0x70u));
    xi_st8(pnx_sp0 + (-1586), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-1583), (uint8_t)(0x1cu));
    *out_eax = arg1;
    *out_edx = (t2 & 0xffffff00u) | 0x70u;
    t3 = script_do_script_do_script_define_get_int_inner_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))), arg1, 0u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(t3));
    if ((int32_t)arg3 >= (int32_t)t3)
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
L_10066817: ;
E_10066817:
    xi_st32(pnx_sp0 + (-1616), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1612), xi_ld32(pnx_sp0 + (-1616)));
    t5 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), esi, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1624), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1588))));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1588));
    xi_st32(pnx_sp0 + (1616), xi_ld32(pnx_sp0 + (-1612)));
    t6 = (uint32_t)(uintptr_t)(script_do_script_define_get_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1588)), t5, arg4, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    t7 = machine_edx;
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
E_10066842:
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1612), xi_ld32(pnx_sp0 + (-1612)));
        t8 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), esi, &pnx_callee_eax), 0u);
        t9 = machine_edx;
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-1620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))));
        *out_ebx = ebx;
    t10 = (uint32_t)(uintptr_t)((script_eval_logical_expression_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556)), t8, ebx), 0u));
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(8u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1572), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))));
        t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
        xi_st32(pnx_sp0 + (-1568), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (8));
        xi_st32(pnx_sp0 + (-1564), (uint32_t)(t12));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1572), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))));
        t13 = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
        xi_st32(pnx_sp0 + (-1568), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, t10) + (8));
        xi_st32(pnx_sp0 + (-1564), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, t10) + (12));
        xi_st8(pnx_sp0 + (-1591), (uint8_t)((uint8_t)t15));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1596));
        edx = t14;
        ebx = t15;
        loc_650 = 8u;
    }
    else
    {
        edx = t7;
E_1006683a:
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(0xcu));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1588));
        loc_650 = 0xcu;
    }
E_10066893:
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1612), xi_ld32(pnx_sp0 + (-1612)));
    (game_return_true_indirect_a_wrapper_shared_step(0u, XI_CAST(unsigned char *, arg2), eax, loc_650, eax, in_edi, esi, esi, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t16 = machine_edx;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-1576)))
    {
        eax = xi_ld32(pnx_sp0 + (-1576));
        edx = t16;
        ebp = arg2;
        esi = esi + 1u;
        loc_640 = xi_ld32(pnx_sp0 + (-1600));
        loc_644 = xi_ld32(pnx_sp0 + (-1604));
        loc_648 = xi_ld32(pnx_sp0 + (-1608));
        loc_64c = xi_ld32(pnx_sp0 + (-1612));
        loc_628 = xi_ld32(pnx_sp0 + (-1576));
        goto L_10066817;
    }
    eax = xi_ld32(pnx_sp0 + (-1576));
    edx = t16;
E_100668af:
    if ((int32_t)ebx < 20)
    {
        loc_640 = xi_ld32(pnx_sp0 + (-1600));
        loc_644 = xi_ld32(pnx_sp0 + (-1604));
        loc_648 = xi_ld32(pnx_sp0 + (-1608));
        loc_64c = xi_ld32(pnx_sp0 + (-1612));
    }
    else
    {
E_100668b4:
        if ((int32_t)ebx > 24)
        {
            loc_640 = xi_ld32(pnx_sp0 + (-1600));
            loc_644 = xi_ld32(pnx_sp0 + (-1604));
            loc_648 = xi_ld32(pnx_sp0 + (-1608));
            loc_64c = xi_ld32(pnx_sp0 + (-1612));
        }
        else
        {
E_100668b9:
            xi_st32(pnx_sp0 + (-1616), (uint32_t)(8u));
            xi_st32(pnx_sp0 + (-1620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1596))));
            xi_st8(pnx_sp0 + (-1591), (uint8_t)(0x1du));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1612), xi_ld32(pnx_sp0 + (-1612)));
            t17 = (game_return_true_indirect_a_wrapper_shared_step(0u, XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1596)), 8u, eax, in_edi, esi, esi, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t18 = machine_edx;
            eax = t17;
            edx = t18;
            loc_640 = xi_ld32(pnx_sp0 + (-1600));
            loc_644 = xi_ld32(pnx_sp0 + (-1604));
            loc_648 = xi_ld32(pnx_sp0 + (-1608));
            loc_64c = xi_ld32(pnx_sp0 + (-1612));
        }
    }
L_100668cc: ;
E_100668cc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1612), xi_ld32(pnx_sp0 + (-1612)));
    t19 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t20 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-1600));
    *out_esi = xi_ld32(pnx_sp0 + (-1608));
    *out_edi = xi_ld32(pnx_sp0 + (-1612));
    *out_ebp = xi_ld32(pnx_sp0 + (-1604));
    *out_edx = t20;
    return;
}

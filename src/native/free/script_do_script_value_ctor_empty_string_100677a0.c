/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100677a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_ctor_empty_string_100677a0.h"
#include "fn_10312031_10312031.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_char_is_identifier_10064470.h"
#include "script_define_get_float_10064400.h"
#include "script_define_get_int_100643f0.h"
#include "script_do_script_define_list_pop_10064230.h"
#include "script_do_script_value_set_string_10067cd0.h"
#include "script_eval_logical_expression_shared_step_100680d0.h"
#include "script_value_ctor_empty_string_10067930.h"
#include "script_value_dtor_10067950.h"

void script_do_script_value_ctor_empty_string(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1928];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1888;
uint32_t al_m70c;
    uint32_t al_m720;
    uint32_t al_m724;
    uint32_t al_m728;
    uint32_t al_m72c;
    double d20;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x100677e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); al_m728 = xi_ld32(pnx_sp0 + (-1840)); al_m724 = xi_ld32(pnx_sp0 + (-1836)); al_m720 = xi_ld32(pnx_sp0 + (-1832)); al_m70c = xi_ld32(pnx_sp0 + (-1812)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100677e4;
    case 0x10067809u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10067809;
    case 0x10067820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_10067820;
    case 0x10067826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_10067826;
    case 0x10067834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_10067834;
    case 0x1006783du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_1006783d;
    case 0x10067844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_10067844;
    case 0x1006784au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_1006784a;
    case 0x1006786au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_1006786a;
    case 0x10067890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_10067890;
    case 0x10067897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_10067897;
    case 0x1006789eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_1006789e;
    case 0x100678a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100678a4;
    case 0x100678a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_100678a5;
    case 0x100678aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); goto E_100678ae;
    case 0x100678c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); al_m728 = xi_ld32(pnx_sp0 + (-1840)); al_m724 = xi_ld32(pnx_sp0 + (-1836)); al_m720 = xi_ld32(pnx_sp0 + (-1832)); al_m70c = xi_ld32(pnx_sp0 + (-1812)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100678c9;
    case 0x100678d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); al_m728 = xi_ld32(pnx_sp0 + (-1840)); al_m724 = xi_ld32(pnx_sp0 + (-1836)); al_m720 = xi_ld32(pnx_sp0 + (-1832)); al_m70c = xi_ld32(pnx_sp0 + (-1812)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100678d2;
    case 0x100678dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m72c = xi_ld32(pnx_sp0 + (-1844)); al_m728 = xi_ld32(pnx_sp0 + (-1840)); al_m724 = xi_ld32(pnx_sp0 + (-1836)); al_m720 = xi_ld32(pnx_sp0 + (-1832)); al_m70c = xi_ld32(pnx_sp0 + (-1812)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100678dc;
    default: break;
    }
E_100677a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1864), xi_ld32(pnx_sp0 + (-1840)));
    t1 = (script_value_ctor_empty_string((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1824)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    (gcPMsgDbg_ScanMessageCB_return_constant_helper((uint32_t)(uintptr_t)(pnx_sp0 + (-1552)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = t3;
    t4 = script_eval_logical_expression_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552))), arg2, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(t4));
    if ((int32_t)t4 <= 0)
    {
        ecx = t5;
        loc_4 = in_ebp;
        al_m720 = in_ebx;
        al_m724 = in_esi;
        al_m728 = in_edi;
        goto L_100678c9;
    }
    eax = t4;
    edx = t6;
    edi = 0u;
    loc_4 = in_ebp;
    al_m720 = in_ebx;
    al_m724 = in_esi;
    al_m728 = in_edi;
    al_m70c = t4;
L_100677e4: ;
E_100677e4:
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1840)));
    t7 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552)), edi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(t7));
    *out_edx = t9;
    t10 = (script_char_is_identifier(t7, eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        edx = t11;
        goto L_1006789e;
    }
    eax = t10;
    edx = t11;
E_10067809:
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1844)));
    t12 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552)), edi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(t12));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = t13;
    xi_st32(pnx_sp0 + (1844), xi_ld32(pnx_sp0 + (-1840)));
    t14 = (uint32_t)(uintptr_t)(script_do_script_define_list_pop(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), t12, 1u, in_ebx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_10067897;
    }
    eax = t14;
    edx = t15;
    esi = t14;
E_10067820:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) == 2u)
    {
E_10067826:
        xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x10354014u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1840)));
        script_do_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1824))), 0x10354014u, eax, 0u, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1824)), edi, edx, esi);
        t16 = (*out_edx);
        edx = t16;
    }
E_10067834:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - 1u > 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - 1u;
        goto L_100678ae;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - 1u;
E_1006783d:
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x100678fcu + eax * 4u));
    switch (t17 - XI_RD)
    {
    case 0x10067844u: goto L_10067844;
    case 0x1006784au: goto L_1006784a;
    case 0x1006786au: goto L_1006786a;
    case 0x10067890u: goto L_10067890;
    default: XI_TRAP(0x1006783du, "switch");
    }
    return;
L_10067844: ;
E_10067844:
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(t25));
    al_m72c = t25;
L_100678a5: ;
E_100678a5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1840)));
    t28 = script_do_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1824))), al_m72c, eax, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1824)), edi, edx, esi);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_100678ae: ;
E_100678ae:
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x1034f2b8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1840)));
    script_do_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1824))), 0x1034f2b8u, eax, 0u, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1824)), edi, edx, esi);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-1812)))
    {
        eax = xi_ld32(pnx_sp0 + (-1812));
        edx = t31;
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m720 = xi_ld32(pnx_sp0 + (-1832));
        al_m724 = xi_ld32(pnx_sp0 + (-1836));
        al_m728 = xi_ld32(pnx_sp0 + (-1840));
        al_m70c = xi_ld32(pnx_sp0 + (-1812));
        goto L_100677e4;
    }
    ecx = t30;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m720 = xi_ld32(pnx_sp0 + (-1832));
    al_m724 = xi_ld32(pnx_sp0 + (-1836));
    al_m728 = xi_ld32(pnx_sp0 + (-1840));
L_100678c9: ;
E_100678c9:
    eax = xi_ld32(pnx_sp0 + (-1820));
    edx = arg1 - xi_ld32(pnx_sp0 + (-1820));
L_100678d2: ;
E_100678d2:
    t32 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t32));
    if ((uint8_t)t32 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t32;
        goto L_100678d2;
    }
    eax = eax + 1u;
E_100678dc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1840)));
    t33 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t34 = (*out_edx);
    t35 = (script_value_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1824)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-1832));
    *out_esi = xi_ld32(pnx_sp0 + (-1836));
    *out_edi = xi_ld32(pnx_sp0 + (-1840));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t36;
    return;
L_1006784a: ;
E_1006784a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1840)));
    t22 = (script_define_get_int(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808));
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1832)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))), 0x10352ff0u, t22, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808));
    edx = t24;
L_100678a4: ;
E_100678a4:
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(eax));
    al_m72c = eax;
    goto L_100678a5;
L_1006786a: ;
E_1006786a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1832), xi_ld32(pnx_sp0 + (-1840)));
    t18 = script_define_get_float(XI_CAST(unsigned char *, esi), pnx_st, pnx_top, 0u);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    xi_stf64(pnx_sp0 + (-1848), (double)(d20));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0x10353bacu));
    xi_st32(pnx_sp0 + (-1856), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1836)));
    t21 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))), 0x10353bacu, cow_dlo(d20), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-1844), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))));
    eax = t21;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808));
    al_m72c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808));
    goto L_100678a5;
L_10067890: ;
E_10067890:
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x10354010u));
    al_m72c = 0x10354010u;
    goto L_100678a5;
L_10067897: ;
E_10067897:
L_1006789e: ;
E_1006789e:
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1840)));
    t26 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552)), edi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    goto L_100678a4;
}

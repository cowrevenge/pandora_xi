/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_div_10068ce0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_value_div(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d11;
    double d24;
    double d27;
    double d30;
    double d31;
    double d36;
    double d37;
    double d47;
    double d50;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(self + (0))));
    if (xi_ld32(self + (4)) > 3u)
    {
        eax = xi_ld32(self + (4));
        edx = in_edx;
        goto L_10068e9d;
    }
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10068eacu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10068d00u: goto L_10068d00;
    case 0x10068d7cu: goto L_10068d7c;
    case 0x10068e06u: goto L_10068e06;
    case 0x10068e94u: goto L_10068e94;
    default: XI_TRAP(0x10068cf9u, "switch");
    }
    return 0;
L_10068d00: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068e9d;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t38 = xi_ld32(XI_PTR(unsigned char *, 0x10068ebcu + edx * 4u));
    switch (t38 - XI_RD)
    {
    case 0x10068d17u: goto L_10068d17;
    case 0x10068d33u: goto L_10068d33;
    case 0x10068d5fu: goto L_10068d5f;
    case 0x10068e6bu: goto L_10068e6b;
    default: XI_TRAP(0x10068d10u, "switch");
    }
    return 0;
L_10068d17: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t51 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t52 = machine_edx;
    t53 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t54 = xi_divs(t53, t51);
    t55 = xi_mods(t53, t51);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t54));
    eax = 0u;
L_10068e79: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_10068e7f: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), loc_18, loc_14, eax, edx, &pnx_callee_edx), 0u);
    return arg1;
L_10068d33: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t45 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t46 = machine_edx;
    d47 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d47));
    *out_edx = t46;
    t48 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t49 = machine_edx;
    arg_0x8 = (uint32_t)(t48);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d50 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t48;
    edx = t49;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068e7f;
L_10068d5f: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t40 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t41 = machine_edx;
    t42 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t43 = xi_divu(t42, t40);
    t44 = xi_modu(t42, t40);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t43));
    eax = 0u;
    goto L_10068e79;
L_10068d7c: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068e9d;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t19 = xi_ld32(XI_PTR(unsigned char *, 0x10068eccu + edx * 4u));
    switch (t19 - XI_RD)
    {
    case 0x10068d93u: goto L_10068d93;
    case 0x10068db7u: goto L_10068db7;
    case 0x10068ddbu: goto L_10068ddb;
    case 0x10068e6bu: goto L_10068e6b;
    default: XI_TRAP(0x10068d8cu, "switch");
    }
    return 0;
L_10068d93: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t32 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t33 = machine_edx;
    arg_0x8 = (uint32_t)(t32);
    *out_edx = t33;
    t34 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t35 = machine_edx;
    d36 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d37 = xi_fr(pnx_fcw, d36 / (double)(int32_t)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)d37));
    eax = t34;
    edx = t35;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068e7f;
L_10068db7: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t25 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t26 = machine_edx;
    d27 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d27));
    *out_edx = t26;
    t28 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t29 = machine_edx;
    d30 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d31 = xi_fr(pnx_fcw, d30 / (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d31));
    eax = t28;
    edx = t29;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068e7f;
L_10068ddb: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t20 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t21 = machine_edx;
    *out_edx = t21;
    t22 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t23 = machine_edx;
    d24 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d24 / (double)(int32_t)t20)));
    eax = t22;
    edx = t23;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068e7f;
L_10068e06: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068e9d;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10068edcu + edx * 4u));
    switch (t3 - XI_RD)
    {
    case 0x10068e1du: goto L_10068e1d;
    case 0x10068e37u: goto L_10068e37;
    case 0x10068e4eu: goto L_10068e4e;
    case 0x10068e6bu: goto L_10068e6b;
    default: XI_TRAP(0x10068e16u, "switch");
    }
    return 0;
L_10068e1d: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t15 = machine_edx;
    t16 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t17 = xi_divu(t16, t14);
    t18 = xi_modu(t16, t14);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    eax = 0u;
    goto L_10068e79;
L_10068e37: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t10;
    t12 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    eax = t12;
    edx = t13;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068e7f;
L_10068e4e: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = machine_edx;
    t6 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t7 = xi_divu(t6, t4);
    t8 = xi_modu(t6, t4);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    eax = 1u;
    goto L_10068e79;
L_10068e6b: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t39 = script_value_to_string(XI_CAST(unsigned char *, ecx), 0u, ecx, edx, 0u);
    eax = t39;
L_10068e70: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    eax = 3u;
    goto L_10068e79;
L_10068e94: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    eax = t2;
    goto L_10068e70;
L_10068e9d: ;
    if (eax != 2u) goto L_10068e79;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068e7f;
    return eax;
}

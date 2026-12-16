/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_sub_10068890.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_value_sub(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d15;
    double d18;
    double d27;
    double d30;
    double d33;
    double d34;
    double d39;
    double d40;
    double d47;
    double d50;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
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
        goto L_10068a7b;
    }
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10068a88u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100688b0u: goto L_100688b0;
    case 0x10068915u: goto L_10068915;
    case 0x100689a2u: goto L_100689a2;
    case 0x10068a24u: goto L_10068a24;
    default: XI_TRAP(0x100688a9u, "switch");
    }
    return 0;
L_100688b0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t41 = xi_ld32(XI_PTR(unsigned char *, 0x10068a98u + edx * 4u));
    switch (t41 - XI_RD)
    {
    case 0x100688c7u: goto L_100688c7;
    case 0x100688ceu: goto L_100688ce;
    case 0x100688fau: goto L_100688fa;
    case 0x10068a1du: goto L_10068a1d;
    default: XI_TRAP(0x100688c0u, "switch");
    }
    return 0;
L_100688c7: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t51 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t52 = machine_edx;
    eax = t51;
    edx = t52;
L_100688ff: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t53 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t53 - eax));
    eax = 0u;
L_10068a50: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_10068a56: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), loc_18, loc_14, eax, edx, &pnx_callee_edx), 0u);
    return arg1;
L_100688ce: ;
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
    d50 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t48;
    edx = t49;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068a56;
L_100688fa: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t43 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t44 = machine_edx;
    eax = t43;
    edx = t44;
    goto L_100688ff;
L_10068915: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t22 = xi_ld32(XI_PTR(unsigned char *, 0x10068aa8u + edx * 4u));
    switch (t22 - XI_RD)
    {
    case 0x1006892cu: goto L_1006892c;
    case 0x10068950u: goto L_10068950;
    case 0x10068974u: goto L_10068974;
    case 0x10068a1du: goto L_10068a1d;
    default: XI_TRAP(0x10068925u, "switch");
    }
    return 0;
L_1006892c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t35 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t36 = machine_edx;
    arg_0x8 = (uint32_t)(t35);
    *out_edx = t36;
    t37 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t38 = machine_edx;
    d39 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d40 = xi_fr(pnx_fcw, d39 - (double)(int32_t)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)d40));
    eax = t37;
    edx = t38;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068a56;
L_10068950: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t28 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t29 = machine_edx;
    d30 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d30));
    *out_edx = t29;
    t31 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t32 = machine_edx;
    d33 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d34 = xi_fr(pnx_fcw, d33 - (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d34));
    eax = t31;
    edx = t32;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068a56;
L_10068974: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t23 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t24 = machine_edx;
    *out_edx = t24;
    t25 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t26 = machine_edx;
    d27 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d27 - (double)(int32_t)t23)));
    eax = t25;
    edx = t26;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068a56;
L_100689a2: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x10068ab8u + edx * 4u));
    switch (t9 - XI_RD)
    {
    case 0x100689b9u: goto L_100689b9;
    case 0x100689d1u: goto L_100689d1;
    case 0x10068a02u: goto L_10068a02;
    case 0x10068a1du: goto L_10068a1d;
    default: XI_TRAP(0x100689b2u, "switch");
    }
    return 0;
L_100689b9: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t19 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t20 = machine_edx;
    t21 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t21 - t19));
    eax = 0u;
    goto L_10068a50;
L_100689d1: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t14 = machine_edx;
    d15 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d15));
    *out_edx = t14;
    t16 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t17 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d18 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t16, 0u) - (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d18));
    eax = t16;
    edx = t17;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068a56;
L_10068a02: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t11 = machine_edx;
    t12 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12 - t10));
    eax = 1u;
    goto L_10068a50;
L_10068a1d: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t42 = script_value_to_string(XI_CAST(unsigned char *, ecx), 0u, ecx, edx, 0u);
    eax = t42;
L_10068a47: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    eax = 3u;
    goto L_10068a50;
L_10068a24: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10068ac8u + edx * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10068a37u: goto L_10068a37;
    case 0x10068a6bu: goto L_10068a6b;
    case 0x10068a72u: goto L_10068a72;
    default: XI_TRAP(0x10068a30u, "switch");
    }
    return 0;
L_10068a37: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
L_10068a3c: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    eax = t8 - eax;
    goto L_10068a47;
L_10068a6b: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
    goto L_10068a3c;
L_10068a72: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    eax = t3;
    goto L_10068a47;
L_10068a7b: ;
    if (eax != 2u) goto L_10068a50;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068a56;
    return eax;
}

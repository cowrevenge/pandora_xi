/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_sub_10068890.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_value_sub(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        edx = in_edx;
        goto L_10068a7b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    switch (eax)
    {
    case 0: goto L_100688b0;
    case 2: goto L_10068915;
    case 1: goto L_100689a2;
    case 3: goto L_10068a24;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100688b0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_100688c7;
    case 2: goto L_100688ce;
    case 1: goto L_100688fa;
    case 3: goto L_10068a1d;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100688c7: ;
    *out_eax = eax;
    *out_edx = edx;
    t51 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
L_100688ff: ;
    *out_eax = eax;
    t53 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t53 - eax));
    eax = 0u;
L_10068a50: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    loc_14 = eax;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
L_10068a56: ;
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), loc_18, loc_14, (*out_eax), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    return arg1;
L_100688ce: ;
    *out_eax = eax;
    *out_edx = edx;
    t45 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t46 = (*out_edx);
    d47 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d47));
    *out_edx = t46;
    t48 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t49 = (*out_edx);
    arg_0x8 = t48;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d50 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t48;
    edx = t49;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068a56;
L_100688fa: ;
    *out_eax = eax;
    *out_edx = edx;
    t43 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
    goto L_100688ff;
L_10068915: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_1006892c;
    case 2: goto L_10068950;
    case 1: goto L_10068974;
    case 3: goto L_10068a1d;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1006892c: ;
    *out_eax = eax;
    *out_edx = edx;
    t35 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t36 = (*out_edx);
    arg_0x8 = t35;
    *out_edx = t36;
    t37 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d40 = xi_fr(pnx_fcw, d39 - (double)(int32_t)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)d40));
    eax = t37;
    edx = t38;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068a56;
L_10068950: ;
    *out_eax = eax;
    *out_edx = edx;
    t28 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d30));
    *out_edx = t29;
    t31 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t32 = (*out_edx);
    d33 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d34 = xi_fr(pnx_fcw, d33 - (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d34));
    eax = t31;
    edx = t32;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068a56;
L_10068974: ;
    *out_eax = eax;
    *out_edx = edx;
    t23 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d27 - (double)(int32_t)t23)));
    eax = t25;
    edx = t26;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068a56;
L_100689a2: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_100689b9;
    case 2: goto L_100689d1;
    case 1: goto L_10068a02;
    case 3: goto L_10068a1d;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100689b9: ;
    *out_eax = eax;
    *out_edx = edx;
    t19 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_edx);
    t21 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t21 - t19));
    eax = 0u;
    goto L_10068a50;
L_100689d1: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d15));
    *out_edx = t14;
    t16 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d18 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t16, 0u) - (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d18));
    eax = t16;
    edx = t17;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068a56;
L_10068a02: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_edx);
    t12 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12 - t10));
    eax = 1u;
    goto L_10068a50;
L_10068a1d: ;
    *out_eax = eax;
    t42 = script_value_to_string(XI_CAST(unsigned char *, ecx), reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &reg_ecx);
    eax = t42;
L_10068a47: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    eax = 3u;
    goto L_10068a50;
L_10068a24: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_10068a7b;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: case 2: goto L_10068a37;
    case 1: goto L_10068a6b;
    case 3: goto L_10068a72;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068a37: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10068a3c: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t8 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    eax = t8 - eax;
    goto L_10068a47;
L_10068a6b: ;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_10068a3c;
L_10068a72: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t3 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    eax = t3;
    goto L_10068a47;
L_10068a7b: ;
    if (eax != 2u) goto L_10068a50;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    loc_14 = eax;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068a56;
    return 0u;
}

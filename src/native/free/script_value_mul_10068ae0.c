/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_mul_10068ae0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_value_mul(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    double d20;
    double d23;
    double d26;
    double d27;
    double d32;
    double d33;
    double d40;
    double d43;
    double d9;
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
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        edx = in_edx;
        goto L_10068c85;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    switch (eax)
    {
    case 0: goto L_10068b00;
    case 2: goto L_10068b66;
    case 1: goto L_10068bf0;
    case 3: goto L_10068c7c;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068b00: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_10068c85;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_10068b17;
    case 2: goto L_10068b1e;
    case 1: goto L_10068b4a;
    case 3: goto L_10068c53;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068b17: ;
    *out_eax = eax;
    *out_edx = edx;
    t44 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_10068b4f: ;
    *out_eax = eax;
    t46 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t46 * eax));
    eax = 0u;
L_10068c61: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    loc_14 = eax;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
L_10068c67: ;
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), loc_18, loc_14, (*out_eax), edx, (pnx_sp0_src - 0x1cu), out_edx);
    return arg1;
L_10068b1e: ;
    *out_eax = eax;
    *out_edx = edx;
    t38 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t39 = (*out_edx);
    d40 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d40));
    *out_edx = t39;
    t41 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t42 = (*out_edx);
    arg_0x8 = t41;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d43 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x8 = xi_as_u32((float)((float)d43));
    eax = t41;
    edx = t42;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068c67;
L_10068b4a: ;
    *out_eax = eax;
    *out_edx = edx;
    t36 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    goto L_10068b4f;
L_10068b66: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_10068c85;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_10068b7d;
    case 2: goto L_10068ba1;
    case 1: goto L_10068bc5;
    case 3: goto L_10068c53;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068b7d: ;
    *out_eax = eax;
    *out_edx = edx;
    t28 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t29 = (*out_edx);
    arg_0x8 = t28;
    *out_edx = t29;
    t30 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t31 = (*out_edx);
    d32 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d33 = xi_fr(pnx_fcw, d32 * (double)(int32_t)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)d33));
    eax = t30;
    edx = t31;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068c67;
L_10068ba1: ;
    *out_eax = eax;
    *out_edx = edx;
    t21 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d23));
    *out_edx = t22;
    t24 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t25 = (*out_edx);
    d26 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d27 = xi_fr(pnx_fcw, d26 * (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d27));
    eax = t24;
    edx = t25;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068c67;
L_10068bc5: ;
    *out_eax = eax;
    *out_edx = edx;
    t16 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d20 * (double)(int32_t)t16)));
    eax = t18;
    edx = t19;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068c67;
L_10068bf0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_10068c85;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_10068c07;
    case 2: goto L_10068c20;
    case 1: goto L_10068c37;
    case 3: goto L_10068c53;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068c07: ;
    *out_eax = eax;
    *out_edx = edx;
    t12 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t13 = (*out_edx);
    t14 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14 * t12));
    eax = 0u;
    goto L_10068c61;
L_10068c20: ;
    *out_eax = eax;
    *out_edx = edx;
    t7 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t8;
    t10 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    eax = t10;
    edx = t11;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068c67;
L_10068c37: ;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_edx);
    t6 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6 * t4));
    eax = 1u;
    goto L_10068c61;
L_10068c53: ;
    *out_eax = eax;
    t35 = script_value_to_string(XI_CAST(unsigned char *, ecx), reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &reg_ecx);
    eax = t35;
L_10068c58: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    eax = 3u;
    goto L_10068c61;
L_10068c7c: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t2 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    eax = t2;
    goto L_10068c58;
L_10068c85: ;
    if (eax != 2u) goto L_10068c61;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    loc_14 = eax;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068c67;
    return 0u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_mul_10068ae0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_value_mul(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(self + (0))));
    if (xi_ld32(self + (4)) > 3u)
    {
        eax = xi_ld32(self + (4));
        edx = in_edx;
        goto L_10068c85;
    }
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10068c94u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10068b00u: goto L_10068b00;
    case 0x10068b66u: goto L_10068b66;
    case 0x10068bf0u: goto L_10068bf0;
    case 0x10068c7cu: goto L_10068c7c;
    default: XI_TRAP(0x10068af9u, "switch");
    }
    return 0;
L_10068b00: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068c85;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t34 = xi_ld32(XI_PTR(unsigned char *, 0x10068ca4u + edx * 4u));
    switch (t34 - XI_RD)
    {
    case 0x10068b17u: goto L_10068b17;
    case 0x10068b1eu: goto L_10068b1e;
    case 0x10068b4au: goto L_10068b4a;
    case 0x10068c53u: goto L_10068c53;
    default: XI_TRAP(0x10068b10u, "switch");
    }
    return 0;
L_10068b17: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t44 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t45 = machine_edx;
    eax = t44;
    edx = t45;
L_10068b4f: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t46 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t46 * eax));
    eax = 0u;
L_10068c61: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_10068c67: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), loc_18, loc_14, eax, edx, &pnx_callee_edx), 0u);
    return arg1;
L_10068b1e: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t38 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t39 = machine_edx;
    d40 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d40));
    *out_edx = t39;
    t41 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t42 = machine_edx;
    arg_0x8 = (uint32_t)(t41);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d43 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x8 = xi_as_u32((float)((float)d43));
    eax = t41;
    edx = t42;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068c67;
L_10068b4a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t36 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t37 = machine_edx;
    eax = t36;
    edx = t37;
    goto L_10068b4f;
L_10068b66: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068c85;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x10068cb4u + edx * 4u));
    switch (t15 - XI_RD)
    {
    case 0x10068b7du: goto L_10068b7d;
    case 0x10068ba1u: goto L_10068ba1;
    case 0x10068bc5u: goto L_10068bc5;
    case 0x10068c53u: goto L_10068c53;
    default: XI_TRAP(0x10068b76u, "switch");
    }
    return 0;
L_10068b7d: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t28 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t29 = machine_edx;
    arg_0x8 = (uint32_t)(t28);
    *out_edx = t29;
    t30 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t31 = machine_edx;
    d32 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d33 = xi_fr(pnx_fcw, d32 * (double)(int32_t)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)d33));
    eax = t30;
    edx = t31;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068c67;
L_10068ba1: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t21 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t22 = machine_edx;
    d23 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d23));
    *out_edx = t22;
    t24 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t25 = machine_edx;
    d26 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d27 = xi_fr(pnx_fcw, d26 * (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d27));
    eax = t24;
    edx = t25;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068c67;
L_10068bc5: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t17 = machine_edx;
    *out_edx = t17;
    t18 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t19 = machine_edx;
    d20 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d20 * (double)(int32_t)t16)));
    eax = t18;
    edx = t19;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068c67;
L_10068bf0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_10068c85;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10068cc4u + edx * 4u));
    switch (t3 - XI_RD)
    {
    case 0x10068c07u: goto L_10068c07;
    case 0x10068c20u: goto L_10068c20;
    case 0x10068c37u: goto L_10068c37;
    case 0x10068c53u: goto L_10068c53;
    default: XI_TRAP(0x10068c00u, "switch");
    }
    return 0;
L_10068c07: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t13 = machine_edx;
    t14 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14 * t12));
    eax = 0u;
    goto L_10068c61;
L_10068c20: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t8 = machine_edx;
    d9 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t8;
    t10 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    eax = t10;
    edx = t11;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068c67;
L_10068c37: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = machine_edx;
    t6 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6 * t4));
    eax = 1u;
    goto L_10068c61;
L_10068c53: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t35 = script_value_to_string(XI_CAST(unsigned char *, ecx), 0u, ecx, edx, 0u);
    eax = t35;
L_10068c58: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    eax = 3u;
    goto L_10068c61;
L_10068c7c: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    eax = t2;
    goto L_10068c58;
L_10068c85: ;
    if (eax != 2u) goto L_10068c61;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068c67;
    return eax;
}

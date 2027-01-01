/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100685f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_add_100685f0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_value_add(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = in_esi;
    double d18;
    double d21;
    double d29;
    double d37;
    double d40;
    double d43;
    double d44;
    double d49;
    double d50;
    double d59;
    double d62;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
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
        goto L_1006882c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    switch (eax)
    {
    case 0: goto L_10068610;
    case 2: goto L_1006868e;
    case 1: goto L_10068741;
    case 3: goto L_100687d5;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068610: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_1006882c;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_10068627;
    case 2: goto L_1006862e;
    case 1: goto L_1006865a;
    case 3: goto L_10068675;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068627: ;
    *out_eax = eax;
    *out_edx = edx;
    t63 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
L_1006865f: ;
    *out_eax = eax;
    t65 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax + t65));
    eax = 0u;
L_10068801: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    loc_14 = eax;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
L_10068807: ;
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), loc_18, loc_14, (*out_eax), edx, (pnx_sp0_src - 0x1cu), out_edx);
    return arg1;
L_1006862e: ;
    *out_eax = eax;
    *out_edx = edx;
    t57 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t58 = (*out_edx);
    d59 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d59));
    *out_edx = t58;
    t60 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t61 = (*out_edx);
    arg_0x8 = t60;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d62 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 + (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x8 = xi_as_u32((float)((float)d62));
    eax = t60;
    edx = t61;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068807;
L_1006865a: ;
    *out_eax = eax;
    *out_edx = edx;
    t55 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    goto L_1006865f;
L_10068675: ;
    *out_eax = eax;
    *out_edx = edx;
    t52 = script_value_to_string(XI_CAST(unsigned char *, ecx), reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_ecx);
    t53 = (*out_edx);
    t54 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t52 + t54));
L_100687fc: ;
    eax = 3u;
    goto L_10068801;
L_1006868e: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = in_edx;
        goto L_1006882c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    edi = arg_0x8;
    switch (ecx)
    {
    case 0: goto L_100686a5;
    case 2: goto L_100686cb;
    case 1: goto L_100686f1;
    case 3: goto L_10068721;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100686a5: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t45 = script_value_to_int(XI_CAST(unsigned char *, edi), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t46 = (*out_edx);
    arg_0x8 = t45;
    *out_edx = t46;
    t47 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d50 = xi_fr(pnx_fcw, d49 + (double)(int32_t)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t47;
    edx = t48;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068807;
L_100686cb: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t38 = script_value_to_float(XI_CAST(unsigned char *, edi), pnx_st, pnx_top, pnx_fcw);
    t39 = (*out_edx);
    d40 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d40));
    *out_edx = t39;
    t41 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t42 = (*out_edx);
    d43 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d44 = xi_fr(pnx_fcw, d43 + (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d44));
    eax = t41;
    edx = t42;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068807;
L_100686f1: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t33 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, edi), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t36 = (*out_edx);
    d37 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d37 + (double)(int32_t)t33)));
    eax = t35;
    edx = t36;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068807;
L_10068721: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t26 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    d29 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t28;
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t31 = (*out_edx);
    t32 = script_value_to_string(XI_CAST(unsigned char *, edi), reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_ecx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t30 + t32));
    goto L_100687fc;
L_10068741: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_1006882c;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: goto L_10068758;
    case 2: goto L_10068773;
    case 1: goto L_100687a4;
    case 3: goto L_100687bf;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068758: ;
    *out_eax = eax;
    *out_edx = edx;
    t22 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_edx);
    t24 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22 + t24));
    eax = 0u;
    goto L_10068801;
L_10068773: ;
    *out_eax = eax;
    *out_edx = edx;
    t16 = script_value_to_float(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d18));
    *out_edx = t17;
    t19 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d21 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t19, 0u) + (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d21));
    eax = t19;
    edx = t20;
    loc_14 = 2u;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068807;
L_100687a4: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_edx);
    t15 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13 + t15));
    eax = 1u;
    goto L_10068801;
L_100687bf: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = script_value_to_string(XI_CAST(unsigned char *, ecx), reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_ecx);
    t11 = (*out_edx);
    t12 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10 + t12));
    goto L_100687fc;
L_100687d5: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        goto L_1006882c;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
    switch (edx)
    {
    case 0: case 2: goto L_100687e8;
    case 1: goto L_1006881c;
    case 3: goto L_10068823;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100687e8: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = script_value_to_int(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100687ed: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t8 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    eax = eax + t8;
L_100687f8: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    goto L_100687fc;
L_1006881c: ;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_100687ed;
L_10068823: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t3 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    eax = t3;
    goto L_100687f8;
L_1006882c: ;
    if (eax != 2u) goto L_10068801;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    loc_14 = eax;
    loc_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    goto L_10068807;
    return 0u;
}

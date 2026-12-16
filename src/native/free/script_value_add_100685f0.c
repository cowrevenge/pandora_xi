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

uint32_t script_value_add(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(self + (0))));
    if (xi_ld32(self + (4)) > 3u)
    {
        eax = xi_ld32(self + (4));
        edx = in_edx;
        goto L_1006882c;
    }
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1006883cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10068610u: goto L_10068610;
    case 0x1006868eu: goto L_1006868e;
    case 0x10068741u: goto L_10068741;
    case 0x100687d5u: goto L_100687d5;
    default: XI_TRAP(0x10068609u, "switch");
    }
    return 0;
L_10068610: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_1006882c;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t51 = xi_ld32(XI_PTR(unsigned char *, 0x1006884cu + edx * 4u));
    switch (t51 - XI_RD)
    {
    case 0x10068627u: goto L_10068627;
    case 0x1006862eu: goto L_1006862e;
    case 0x1006865au: goto L_1006865a;
    case 0x10068675u: goto L_10068675;
    default: XI_TRAP(0x10068620u, "switch");
    }
    return 0;
L_10068627: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t63 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t64 = machine_edx;
    eax = t63;
    edx = t64;
L_1006865f: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t65 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax + t65));
    eax = 0u;
L_10068801: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_10068807: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), loc_18, loc_14, eax, edx, &pnx_callee_edx), 0u);
    return arg1;
L_1006862e: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t57 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t58 = machine_edx;
    d59 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d59));
    *out_edx = t58;
    t60 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t61 = machine_edx;
    arg_0x8 = (uint32_t)(t60);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d62 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 + (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x8 = xi_as_u32((float)((float)d62));
    eax = t60;
    edx = t61;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068807;
L_1006865a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t55 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t56 = machine_edx;
    eax = t55;
    edx = t56;
    goto L_1006865f;
L_10068675: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t52 = script_value_to_string(XI_CAST(unsigned char *, ecx), 0u, ecx, edx, 0u);
    t53 = machine_edx;
    t54 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t52 + t54));
L_100687fc: ;
    eax = 3u;
    goto L_10068801;
L_1006868e: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = in_edx;
        goto L_1006882c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    edi = arg_0x8;
    t25 = xi_ld32(XI_PTR(unsigned char *, 0x1006885cu + ecx * 4u));
    switch (t25 - XI_RD)
    {
    case 0x100686a5u: goto L_100686a5;
    case 0x100686cbu: goto L_100686cb;
    case 0x100686f1u: goto L_100686f1;
    case 0x10068721u: goto L_10068721;
    default: XI_TRAP(0x1006869eu, "switch");
    }
    return 0;
L_100686a5: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t45 = script_value_to_int(XI_CAST(unsigned char *, edi), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t46 = machine_edx;
    arg_0x8 = (uint32_t)(t45);
    *out_edx = t46;
    t47 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t48 = machine_edx;
    d49 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d50 = xi_fr(pnx_fcw, d49 + (double)(int32_t)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t47;
    edx = t48;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068807;
L_100686cb: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t38 = script_value_to_float(XI_CAST(unsigned char *, edi), &pnx_callee_st, &pnx_callee_top, 0u);
    t39 = machine_edx;
    d40 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d40));
    *out_edx = t39;
    t41 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t42 = machine_edx;
    d43 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d44 = xi_fr(pnx_fcw, d43 + (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d44));
    eax = t41;
    edx = t42;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068807;
L_100686f1: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t33 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, edi), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t34 = machine_edx;
    *out_edx = t34;
    t35 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t36 = machine_edx;
    d37 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d37 + (double)(int32_t)t33)));
    eax = t35;
    edx = t36;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068807;
L_10068721: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t26 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t27 = in_ecx;
    t28 = machine_edx;
    d29 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t28;
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t31 = machine_edx;
    t32 = script_value_to_string(XI_CAST(unsigned char *, edi), 0u, edi, edx, 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t30 + t32));
    goto L_100687fc;
L_10068741: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_1006882c;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x1006886cu + edx * 4u));
    switch (t9 - XI_RD)
    {
    case 0x10068758u: goto L_10068758;
    case 0x10068773u: goto L_10068773;
    case 0x100687a4u: goto L_100687a4;
    case 0x100687bfu: goto L_100687bf;
    default: XI_TRAP(0x10068751u, "switch");
    }
    return 0;
L_10068758: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t22 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t23 = machine_edx;
    t24 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22 + t24));
    eax = 0u;
    goto L_10068801;
L_10068773: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = script_value_to_float(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    t17 = machine_edx;
    d18 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d18));
    *out_edx = t17;
    t19 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    t20 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d21 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t19, 0u) + (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d21));
    eax = t19;
    edx = t20;
    loc_14 = 2u;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068807;
L_100687a4: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t14 = machine_edx;
    t15 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13 + t15));
    eax = 1u;
    goto L_10068801;
L_100687bf: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = script_value_to_string(XI_CAST(unsigned char *, ecx), 0u, ecx, edx, 0u);
    t11 = machine_edx;
    t12 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10 + t12));
    goto L_100687fc;
L_100687d5: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) > 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        goto L_1006882c;
    }
    ecx = arg_0x8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1006887cu + edx * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100687e8u: goto L_100687e8;
    case 0x1006881cu: goto L_1006881c;
    case 0x10068823u: goto L_10068823;
    default: XI_TRAP(0x100687e1u, "switch");
    }
    return 0;
L_100687e8: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = script_value_to_int(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
L_100687ed: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    eax = eax + t8;
L_100687f8: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    goto L_100687fc;
L_1006881c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
    goto L_100687ed;
L_10068823: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    eax = t3;
    goto L_100687f8;
L_1006882c: ;
    if (eax != 2u) goto L_10068801;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    loc_14 = eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    goto L_10068807;
    return eax;
}

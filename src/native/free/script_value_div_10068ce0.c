/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068ce0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_value_div_10068ce0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uintptr_t script_value_div(struct o_100685f0_0 *self, struct o_100556e0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d24;
    double d27;
    double d30;
    double d31;
    double d36;
    double d37;
    double d47;
    double d50;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *(uint32_t *)&l_8 = *(uint32_t *)&self->f_0_4;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8))) > 3u)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
        edx = in_edx;
        goto L_10068e9d;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10068d00;
        case 2:
            goto L_10068d7c;
        case 1:
            goto L_10068e06;
        case 3:
            goto L_10068e94;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068d00:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_10068e9d;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068d17;
        case 2:
            goto L_10068d33;
        case 1:
            goto L_10068d5f;
        case 3:
            goto L_10068e6b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068d17:;
    *out_eax = eax;
    *out_edx = edx;
    t51 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t52 = (*out_edx);
    t53 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t54 = xi_divs((uint32_t)t53, (uint32_t)t51);
    t55 = xi_mods((uint32_t)t53, (uint32_t)t51);
    *(uint32_t *)&l_8 = (uint32_t)t54;
    eax = 0u;
L_10068e79:;
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&l_8);
    edx = (uintptr_t)(&l_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&l_8);
L_10068e7f:;
    (XI_AT(-28) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, (uintptr_t *)((struct x_XiDateTime *)loc_18), loc_14, (*out_eax), (*out_edx), out_edx));
    return (uintptr_t)arg1;
L_10068d33:;
    *out_eax = eax;
    *out_edx = edx;
    t45 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, pnx_fcw);
    t46 = (*out_edx);
    d47 = xi_fpop(pnx_st, pnx_top);
    l_8 = (float)((float)((double)((float)d47)));
    *out_edx = t46;
    t48 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t49 = (*out_edx);
    arg_0x8 = t48;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d50 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) / ((double)l_8));
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t48;
    edx = t49;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068e7f;
L_10068d5f:;
    *out_eax = eax;
    *out_edx = edx;
    t40 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t41 = (*out_edx);
    t42 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t43 = xi_divu((uint32_t)t42, (uint32_t)t40);
    t44 = xi_modu((uint32_t)t42, (uint32_t)t40);
    *(uint32_t *)&l_8 = (uint32_t)t43;
    eax = 0u;
    goto L_10068e79;
L_10068d7c:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_10068e9d;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068d93;
        case 2:
            goto L_10068db7;
        case 1:
            goto L_10068ddb;
        case 3:
            goto L_10068e6b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068d93:;
    *out_eax = eax;
    *out_edx = edx;
    t32 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t33 = (*out_edx);
    arg_0x8 = t32;
    *out_edx = t33;
    t34 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t35 = (*out_edx);
    d36 = xi_fpop(pnx_st, pnx_top);
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d37 = xi_fr(pnx_fcw, d36 / ((double)((int32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d37));
    eax = t34;
    edx = t35;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068e7f;
L_10068db7:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d27));
    *out_edx = t26;
    t28 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d31 = xi_fr(pnx_fcw, d30 / ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d31));
    eax = t28;
    edx = t29;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068e7f;
L_10068ddb:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    *(uint32_t *)&l_8 = (uint32_t)t20;
    l_4.f_0 = 0u;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d24 / ((double)((int32_t)t20)))));
    eax = t22;
    edx = t23;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068e7f;
L_10068e06:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_10068e9d;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068e1d;
        case 2:
            goto L_10068e37;
        case 1:
            goto L_10068e4e;
        case 3:
            goto L_10068e6b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068e1d:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t15 = (*out_edx);
    t16 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t17 = xi_divu((uint32_t)t16, (uint32_t)t14);
    t18 = xi_modu((uint32_t)t16, (uint32_t)t14);
    *(uint32_t *)&l_8 = (uint32_t)t17;
    eax = 0u;
    goto L_10068e79;
L_10068e37:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t10;
    t12 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t13 = (*out_edx);
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    eax = t12;
    edx = t13;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068e7f;
L_10068e4e:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_edx);
    t6 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t7 = xi_divu((uint32_t)t6, (uint32_t)t4);
    t8 = xi_modu((uint32_t)t6, (uint32_t)t4);
    *(uint32_t *)&l_8 = (uint32_t)t7;
    eax = 1u;
    goto L_10068e79;
L_10068e6b:;
    *out_eax = eax;
    t39 = (uintptr_t)(XI_AT(-20) script_value_to_string((struct o_10069a50_0 *)ecx, reg_ebp, (*out_edx), reg_esi, &reg_ecx));
    eax = t39;
L_10068e70:;
    *(uint32_t *)&l_8 = (uint32_t)eax;
    eax = 3u;
    goto L_10068e79;
L_10068e94:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (script_value_get_int_raw((struct o_10069a20_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t2;
    goto L_10068e70;
L_10068e9d:;
    if (eax != 2u)
    {
        goto L_10068e79;
    }
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068e7f;
    return 0u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_div(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) script_value_div((struct o_100685f0_0 *)(uintptr_t)(a0), (struct o_100556e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068890 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_value_sub_10068890.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uintptr_t script_value_sub(struct o_100685f0_0 *self, struct o_100556e0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *(uint32_t *)&l_8 = *(uint32_t *)&self->f_0_4;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8))) > 3u)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
        edx = in_edx;
        goto L_10068a7b;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100688b0;
        case 2:
            goto L_10068915;
        case 1:
            goto L_100689a2;
        case 3:
            goto L_10068a24;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100688b0:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_100688c7;
        case 2:
            goto L_100688ce;
        case 1:
            goto L_100688fa;
        case 3:
            goto L_10068a1d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100688c7:;
    *out_eax = eax;
    *out_edx = edx;
    t51 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
L_100688ff:;
    *out_eax = eax;
    t53 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t53 - (uint32_t)eax);
    eax = 0u;
L_10068a50:;
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&l_8);
    edx = (uintptr_t)(&l_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&l_8);
L_10068a56:;
    (XI_AT(-28) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, (uintptr_t *)((struct x_XiDateTime *)loc_18), loc_14, (*out_eax), (*out_edx), out_edx));
    return (uintptr_t)arg1;
L_100688ce:;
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
    d50 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) - ((double)l_8));
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t48;
    edx = t49;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068a56;
L_100688fa:;
    *out_eax = eax;
    *out_edx = edx;
    t43 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
    goto L_100688ff;
L_10068915:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_1006892c;
        case 2:
            goto L_10068950;
        case 1:
            goto L_10068974;
        case 3:
            goto L_10068a1d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1006892c:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t36 = (*out_edx);
    arg_0x8 = t35;
    *out_edx = t36;
    t37 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d40 = xi_fr(pnx_fcw, d39 - ((double)((int32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d40));
    eax = t37;
    edx = t38;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068a56;
L_10068950:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, pnx_fcw);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d30));
    *out_edx = t29;
    t31 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t32 = (*out_edx);
    d33 = xi_fpop(pnx_st, pnx_top);
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d34 = xi_fr(pnx_fcw, d33 - ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d34));
    eax = t31;
    edx = t32;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068a56;
L_10068974:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    *(uint32_t *)&l_8 = (uint32_t)t23;
    l_4.f_0 = 0u;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d27 - ((double)((int32_t)t23)))));
    eax = t25;
    edx = t26;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068a56;
L_100689a2:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_100689b9;
        case 2:
            goto L_100689d1;
        case 1:
            goto L_10068a02;
        case 3:
            goto L_10068a1d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100689b9:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_edx);
    t21 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t21 - (uint32_t)t19);
    eax = 0u;
    goto L_10068a50;
L_100689d1:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d15));
    *out_edx = t14;
    t16 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t16;
    l_4.f_0 = 0u;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d18 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t16, 0u))) - ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d18));
    eax = t16;
    edx = t17;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068a56;
L_10068a02:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_edx);
    t12 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t12 - (uint32_t)t10);
    eax = 1u;
    goto L_10068a50;
L_10068a1d:;
    *out_eax = eax;
    t42 = (uintptr_t)(XI_AT(-20) script_value_to_string((struct o_10069a50_0 *)ecx, reg_ebp, (*out_edx), reg_esi, &reg_ecx));
    eax = t42;
L_10068a47:;
    *(uint32_t *)&l_8 = (uint32_t)eax;
    eax = 3u;
    goto L_10068a50;
L_10068a24:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            ;
        case 2:
            goto L_10068a37;
        case 1:
            goto L_10068a6b;
        case 3:
            goto L_10068a72;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068a37:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10068a3c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (script_value_get_int_raw((struct o_10069a20_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = (uint32_t)t8 - (uint32_t)eax;
    goto L_10068a47;
L_10068a6b:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_10068a3c;
L_10068a72:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (script_value_get_int_raw((struct o_10069a20_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t3;
    goto L_10068a47;
L_10068a7b:;
    if (eax != 2u)
    {
        goto L_10068a50;
    }
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068a56;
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
#define script_value_sub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) script_value_sub((struct o_100685f0_0 *)(uintptr_t)(a0), (struct o_100556e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

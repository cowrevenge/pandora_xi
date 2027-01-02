/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100685f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_value_add_100685f0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t script_value_add(struct o_100685f0_0 *self, struct o_100556e0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_esi = in_esi;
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
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100683f0_7 *edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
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
        goto L_1006882c;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10068610;
        case 2:
            goto L_1006868e;
        case 1:
            goto L_10068741;
        case 3:
            goto L_100687d5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068610:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_1006882c;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068627;
        case 2:
            goto L_1006862e;
        case 1:
            goto L_1006865a;
        case 3:
            goto L_10068675;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068627:;
    *out_eax = eax;
    *out_edx = edx;
    t63 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
L_1006865f:;
    *out_eax = eax;
    t65 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)eax + (uint32_t)t65);
    eax = 0u;
L_10068801:;
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&l_8);
    edx = (uintptr_t)(&l_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&l_8);
L_10068807:;
    (XI_AT(-28) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, (uintptr_t *)((struct x_XiDateTime *)loc_18), loc_14, (*out_eax), edx, out_edx));
    return (uintptr_t)arg1;
L_1006862e:;
    *out_eax = eax;
    *out_edx = edx;
    t57 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, pnx_fcw);
    t58 = (*out_edx);
    d59 = xi_fpop(pnx_st, pnx_top);
    l_8 = (float)((float)((double)((float)d59)));
    *out_edx = t58;
    t60 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t61 = (*out_edx);
    arg_0x8 = t60;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d62 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) + ((double)l_8));
    arg_0x8 = xi_as_u32((float)((float)d62));
    eax = t60;
    edx = t61;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068807;
L_1006865a:;
    *out_eax = eax;
    *out_edx = edx;
    t55 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    goto L_1006865f;
L_10068675:;
    *out_eax = eax;
    *out_edx = edx;
    t52 = (uintptr_t)(XI_AT(-20) script_value_to_string((struct o_10069a50_0 *)((struct o_100683f0_7 *)ecx), reg_ebp, (*out_edx), reg_esi, out_ecx));
    t53 = (*out_edx);
    t54 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t52 + (uint32_t)t54);
L_100687fc:;
    eax = 3u;
    goto L_10068801;
L_1006868e:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = in_edx;
        goto L_1006882c;
    }
    ecx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    edi = ((struct o_100683f0_7 *)arg_0x8);
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100686a5;
        case 2:
            goto L_100686cb;
        case 1:
            goto L_100686f1;
        case 3:
            goto L_10068721;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100686a5:;
    *out_eax = eax;
    *out_edx = in_edx;
    t45 = script_value_to_int((struct o_10069970_0 *)edi, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t46 = (*out_edx);
    arg_0x8 = t45;
    *out_edx = t46;
    t47 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d50 = xi_fr(pnx_fcw, d49 + ((double)((int32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t47;
    edx = t48;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068807;
L_100686cb:;
    *out_eax = eax;
    *out_edx = in_edx;
    t38 = script_value_to_float((struct o_10069970_0 *)edi, pnx_st, pnx_top, pnx_fcw);
    t39 = (*out_edx);
    d40 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d40));
    *out_edx = t39;
    t41 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t42 = (*out_edx);
    d43 = xi_fpop(pnx_st, pnx_top);
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d44 = xi_fr(pnx_fcw, d43 + ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d44));
    eax = t41;
    edx = t42;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068807;
L_100686f1:;
    *out_eax = eax;
    *out_edx = in_edx;
    t33 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)edi, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t36 = (*out_edx);
    d37 = xi_fpop(pnx_st, pnx_top);
    *(uint32_t *)&l_8 = (uint32_t)t33;
    l_4.f_0 = 0u;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d37 + ((double)((int32_t)t33)))));
    eax = t35;
    edx = t36;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068807;
L_10068721:;
    *out_eax = eax;
    *out_edx = in_edx;
    t26 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    d29 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t28;
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t31 = (uint32_t)(*out_edx);
    t32 = (uintptr_t)(XI_AT(-20) script_value_to_string((struct o_10069a50_0 *)edi, reg_ebp, (*out_edx), reg_esi, out_ecx));
    *(uint32_t *)&l_8 = (uint32_t)(t30 + (uint32_t)t32);
    goto L_100687fc;
L_10068741:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_1006882c;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068758;
        case 2:
            goto L_10068773;
        case 1:
            goto L_100687a4;
        case 3:
            goto L_100687bf;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10068758:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_edx);
    t24 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t22 + (uint32_t)t24);
    eax = 0u;
    goto L_10068801;
L_10068773:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d18));
    *out_edx = t17;
    t19 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t19;
    l_4.f_0 = 0u;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    d21 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t19, 0u))) + ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d21));
    eax = t19;
    edx = t20;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068807;
L_100687a4:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_edx);
    t15 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t13 + (uint32_t)t15);
    eax = 1u;
    goto L_10068801;
L_100687bf:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uintptr_t)(XI_AT(-20) script_value_to_string((struct o_10069a50_0 *)((struct o_100683f0_7 *)ecx), reg_ebp, (*out_edx), reg_esi, out_ecx));
    t11 = (*out_edx);
    t12 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t10 + (uint32_t)t12);
    goto L_100687fc;
L_100687d5:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8))) > 3u)
    {
        edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
        goto L_1006882c;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = *(uintptr_t *)((unsigned char *)((struct o_100683f0_7 *)arg_0x8) + XI_BY(0x4, 0x8));
    switch ((uint32_t)edx)
    {
        case 0:
            ;
        case 2:
            goto L_100687e8;
        case 1:
            goto L_1006881c;
        case 3:
            goto L_10068823;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100687e8:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100687ed:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (script_value_get_int_raw((struct o_10069a20_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = (uint32_t)eax + (uint32_t)t8;
L_100687f8:;
    *(uint32_t *)&l_8 = (uint32_t)eax;
    goto L_100687fc;
L_1006881c:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_100687ed;
L_10068823:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (script_value_get_int_raw((struct o_10069a20_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t3;
    goto L_100687f8;
L_1006882c:;
    if (eax != 2u)
    {
        goto L_10068801;
    }
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&arg_at_8);
    goto L_10068807;
    return 0u;
}

#undef free_ftol_10311c6c
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_add(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a5) script_value_add((struct o_100685f0_0 *)(uintptr_t)(a0), (struct o_100556e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068ae0 */
#define XI_TYPED
#include "script_value_mul_10068ae0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

/* not converted yet: script_value_to_string */
#ifdef XI_JUDGE32
#include "script_value_to_string_10069a50.h"
#ifdef XI_STACK
#define script_value_to_string(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(script_value_to_string)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define script_value_to_string(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(script_value_to_string)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t script_value_to_string(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define script_value_to_string(sp, ...) (script_value_to_string)(__VA_ARGS__)
#endif
struct o_100556e0_1 *script_value_mul(struct o_100685f0_0 *self, struct o_100556e0_1 *arg1, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    float l_8;
    uint32_t l_4;
    uintptr_t a_8;
    a_8 = arg_0x8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    double d20;
    double d23;
    double d26;
    double d27;
    double d32;
    double d33;
    double d40;
    double d43;
    double d9;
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
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c = in_esi;
    l_10 = in_edi;
    *(uint32_t *)&l_8 = *(uint32_t *)&self->f_0_4;
    if ((uint32_t)self->a_0_8[0].f_4 > 3u)
    {
        eax = self->a_0_8[0].f_4;
        edx = in_edx;
        goto L_10068c85;
    }
    eax = self->a_0_8[0].f_4;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10068b00;
        case 2:
            goto L_10068b66;
        case 1:
            goto L_10068bf0;
        case 3:
            goto L_10068c7c;
        default:
            XI_TRAP(0x068af9u, "switch");
    }
    return 0;
L_10068b00:;
    if ((uint32_t)((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4 > 3u)
    {
        edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
        goto L_10068c85;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068b17;
        case 2:
            goto L_10068b1e;
        case 1:
            goto L_10068b4a;
        case 3:
            goto L_10068c53;
        default:
            XI_TRAP(0x068b10u, "switch");
    }
    return 0;
L_10068b17:;
    *out_eax = eax;
    *out_edx = edx;
    t44 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_10068b4f:;
    *out_eax = eax;
    t46 = script_value_to_int((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t46 * (uint32_t)eax);
    eax = 0u;
L_10068c61:;
    l_14 = eax;
    l_18 = (uintptr_t)(&l_8);
    edx = (uintptr_t)(&l_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&l_8);
L_10068c67:;
    (XI_AT(-28) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, ((uintptr_t *)loc_18), loc_14, eax, edx, out_edx));
    return arg1;
L_10068b1e:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, 0u);
    t39 = (*out_edx);
    d40 = xi_fpop(pnx_st, pnx_top);
    l_8 = (float)((float)((double)((float)d40)));
    *out_edx = t39;
    t41 = script_value_to_int((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    t42 = (*out_edx);
    arg_0x8 = t41;
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    d43 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)l_8));
    arg_0x8 = xi_as_u32((float)((float)d43));
    eax = t41;
    edx = t42;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068c67;
L_10068b4a:;
    *out_eax = eax;
    *out_edx = edx;
    t36 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    goto L_10068b4f;
L_10068b66:;
    if ((uint32_t)((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4 > 3u)
    {
        edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
        goto L_10068c85;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068b7d;
        case 2:
            goto L_10068ba1;
        case 1:
            goto L_10068bc5;
        case 3:
            goto L_10068c53;
        default:
            XI_TRAP(0x068b76u, "switch");
    }
    return 0;
L_10068b7d:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t29 = (*out_edx);
    arg_0x8 = t28;
    *out_edx = t29;
    t30 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, 0u);
    t31 = (*out_edx);
    d32 = xi_fpop(pnx_st, pnx_top);
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    d33 = xi_fr(pnx_fcw, d32 * ((double)((int32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d33));
    eax = t30;
    edx = t31;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068c67;
L_10068ba1:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, 0u);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d23));
    *out_edx = t22;
    t24 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, 0u);
    t25 = (*out_edx);
    d26 = xi_fpop(pnx_st, pnx_top);
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    d27 = xi_fr(pnx_fcw, d26 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d27));
    eax = t24;
    edx = t25;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068c67;
L_10068bc5:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, 0u);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    *(uint32_t *)&l_8 = (uint32_t)t16;
    l_4 = 0u;
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d20 * ((double)((int32_t)t16)))));
    eax = t18;
    edx = t19;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068c67;
L_10068bf0:;
    if ((uint32_t)((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4 > 3u)
    {
        edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
        goto L_10068c85;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_10068c07;
        case 2:
            goto L_10068c20;
        case 1:
            goto L_10068c37;
        case 3:
            goto L_10068c53;
        default:
            XI_TRAP(0x068c00u, "switch");
    }
    return 0;
L_10068c07:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t13 = (*out_edx);
    t14 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t14 * (uint32_t)t12);
    eax = 0u;
    goto L_10068c61;
L_10068c20:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, 0u);
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t8;
    t10 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    t11 = (*out_edx);
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    eax = t10;
    edx = t11;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068c67;
L_10068c37:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t5 = (*out_edx);
    t6 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t6 * (uint32_t)t4);
    eax = 1u;
    goto L_10068c61;
L_10068c53:;
    *out_eax = eax;
    t35 = script_value_to_string(-20, ecx, 0u, edx, in_esi, &pnx_callee_ecx);
    eax = t35;
L_10068c58:;
    *(uint32_t *)&l_8 = (uint32_t)eax;
    eax = 3u;
    goto L_10068c61;
L_10068c7c:;
    *out_eax = eax;
    t2 = (script_value_get_int_raw((struct o_10069970_0 *)self, out_eax), (*out_eax));
    eax = t2;
    goto L_10068c58;
L_10068c85:;
    if (eax != 2u)
    {
        goto L_10068c61;
    }
    l_14 = eax;
    l_18 = (uintptr_t)(&a_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068c67;
    return ((struct o_100556e0_1 *)eax);
}

#undef script_value_to_string
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_mul(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) script_value_mul((struct o_100685f0_0 *)(uintptr_t)(a0), (struct o_100556e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

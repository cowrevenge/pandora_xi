/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068890 */
#define XI_TYPED
#include "script_value_sub_10068890.h"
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
struct o_100556e0_1 *script_value_sub(struct o_100685f0_0 *self, struct o_100556e0_1 *arg1, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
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
    l_c = in_esi;
    l_10 = in_edi;
    *(uint32_t *)&l_8 = *(uint32_t *)&self->f_0_4;
    if ((uint32_t)self->a_0_8[0].f_4 > 3u)
    {
        eax = self->a_0_8[0].f_4;
        edx = in_edx;
        goto L_10068a7b;
    }
    eax = self->a_0_8[0].f_4;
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
            XI_TRAP(0x0688a9u, "switch");
    }
    return 0;
L_100688b0:;
    if ((uint32_t)((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4 > 3u)
    {
        edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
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
            XI_TRAP(0x0688c0u, "switch");
    }
    return 0;
L_100688c7:;
    *out_eax = eax;
    *out_edx = edx;
    t51 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
L_100688ff:;
    *out_eax = eax;
    t53 = script_value_to_int((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t53 - (uint32_t)eax);
    eax = 0u;
L_10068a50:;
    l_14 = eax;
    l_18 = (uintptr_t)(&l_8);
    edx = (uintptr_t)(&l_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&l_8);
L_10068a56:;
    (XI_AT(-28) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, ((uintptr_t *)loc_18), loc_14, eax, edx, out_edx));
    return arg1;
L_100688ce:;
    *out_eax = eax;
    *out_edx = edx;
    t45 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, 0u);
    t46 = (*out_edx);
    d47 = xi_fpop(pnx_st, pnx_top);
    l_8 = (float)((float)((double)((float)d47)));
    *out_edx = t46;
    t48 = script_value_to_int((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    t49 = (*out_edx);
    arg_0x8 = t48;
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    d50 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) - ((double)l_8));
    arg_0x8 = xi_as_u32((float)((float)d50));
    eax = t48;
    edx = t49;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068a56;
L_100688fa:;
    *out_eax = eax;
    *out_edx = edx;
    t43 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
    goto L_100688ff;
L_10068915:;
    if ((uint32_t)((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4 > 3u)
    {
        edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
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
            XI_TRAP(0x068925u, "switch");
    }
    return 0;
L_1006892c:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t36 = (*out_edx);
    arg_0x8 = t35;
    *out_edx = t36;
    t37 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, 0u);
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    d40 = xi_fr(pnx_fcw, d39 - ((double)((int32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d40));
    eax = t37;
    edx = t38;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068a56;
L_10068950:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, 0u);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d30));
    *out_edx = t29;
    t31 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, 0u);
    t32 = (*out_edx);
    d33 = xi_fpop(pnx_st, pnx_top);
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    d34 = xi_fr(pnx_fcw, d33 - ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d34));
    eax = t31;
    edx = t32;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068a56;
L_10068974:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, 0u);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    *(uint32_t *)&l_8 = (uint32_t)t23;
    l_4 = 0u;
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d27 - ((double)((int32_t)t23)))));
    eax = t25;
    edx = t26;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068a56;
L_100689a2:;
    if ((uint32_t)((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4 > 3u)
    {
        edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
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
            XI_TRAP(0x0689b2u, "switch");
    }
    return 0;
L_100689b9:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t20 = (*out_edx);
    t21 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t21 - (uint32_t)t19);
    eax = 0u;
    goto L_10068a50;
L_100689d1:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = script_value_to_float((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), pnx_st, pnx_top, 0u);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d15));
    *out_edx = t14;
    t16 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    t17 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t16;
    l_4 = 0u;
    l_14 = 2u;
    l_18 = (uintptr_t)(&a_8);
    d18 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t16, 0u))) - ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d18));
    eax = t16;
    edx = t17;
    loc_14 = 2u;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068a56;
L_10068a02:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t11 = (*out_edx);
    t12 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, edx, pnx_st, pnx_top, 0u);
    *(uint32_t *)&l_8 = (uint32_t)((uint32_t)t12 - (uint32_t)t10);
    eax = 1u;
    goto L_10068a50;
L_10068a1d:;
    *out_eax = eax;
    t42 = script_value_to_string(-20, ecx, 0u, edx, in_esi, &pnx_callee_ecx);
    eax = t42;
L_10068a47:;
    *(uint32_t *)&l_8 = (uint32_t)eax;
    eax = 3u;
    goto L_10068a50;
L_10068a24:;
    if ((uint32_t)((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4 > 3u)
    {
        edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
        goto L_10068a7b;
    }
    ecx = (uintptr_t)((struct o_100683f0_7 *)arg_0x8);
    edx = ((struct o_100683f0_7 *)arg_0x8)->a_0[0].f_4;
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
            XI_TRAP(0x068a30u, "switch");
    }
    return 0;
L_10068a37:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = script_value_to_int((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10068a3c:;
    *out_eax = eax;
    t8 = (script_value_get_int_raw((struct o_10069970_0 *)self, out_eax), (*out_eax));
    eax = (uint32_t)t8 - (uint32_t)eax;
    goto L_10068a47;
L_10068a6b:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)((struct o_100683f0_7 *)ecx), edx, pnx_st, pnx_top, 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_10068a3c;
L_10068a72:;
    *out_eax = eax;
    t3 = (script_value_get_int_raw((struct o_10069970_0 *)self, out_eax), (*out_eax));
    eax = t3;
    goto L_10068a47;
L_10068a7b:;
    if (eax != 2u)
    {
        goto L_10068a50;
    }
    l_14 = eax;
    l_18 = (uintptr_t)(&a_8);
    loc_14 = eax;
    loc_18 = (uintptr_t)(&a_8);
    goto L_10068a56;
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
#define script_value_sub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) script_value_sub((struct o_100685f0_0 *)(uintptr_t)(a0), (struct o_100556e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

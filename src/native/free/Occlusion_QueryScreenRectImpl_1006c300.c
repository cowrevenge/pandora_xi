/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c300 */
#define XI_TYPED
#include "Occlusion_QueryScreenRectImpl_1006c300.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "Occlusion_DrawQuery_1006c530.h"
#include "Occlusion_QueryScreenRectImpl_inner_step_1006c8b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t Occlusion_QueryScreenRectImpl(struct o_1006c300_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg8, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1006c300_0 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22938 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10005a40_v6653 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_1006c300_0 *l_14;
    struct o_n22938 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    double d10;
    double d14;
    double d2;
    double d49;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_1006c300_13 *t1;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10019240_0 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10019240_0 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10028850_v110 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10028850_v110 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1000a3b0_v4 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_1000a3b0_v4 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_1000a3b0_v12 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_1000a3b0_v12 *t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uintptr_t t50;
    struct o_1006c300_0 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_14 = self;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_1006c300_13 *)arg_0x4);
    d2 = (double)((struct o_1006c300_13 *)arg_0x4)->f_0;
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    d6 = (double)t1->f_4;
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    d10 = (double)t1->f_8;
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    d14 = (double)t1->f_c;
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t16 = (*out_edx);
    if (((int32_t)t3) <= ((int32_t)t11))
    {
        edx = t16;
        ebx = t3;
        ebp = t7;
        esi = t11;
        edi = t15;
    }
    else
    {
        edx = t16;
        ebx = t3;
        ebp = t7;
        esi = t11;
        edi = t15;
        t17 = ebx;
        ebx = esi;
        esi = t17;
    }
    if (((int32_t)ebp) > ((int32_t)edi))
    {
        t18 = ebp;
        ebp = edi;
        edi = t18;
    }
    l_10.f_0 = ebx;
    *(&l_10.a_4[0]) = ebp;
    *(&l_10.a_4[1]) = esi;
    *(&l_10.a_4[2]) = edi;
    if (((int32_t)ebx) >= (-256))
    {
        eax = ebp;
        loc_10 = ebx;
        loc_c = ebp;
        loc_8 = esi;
        loc_4 = edi;
    }
    else
    {
        eax = ebp;
        loc_c = ebp;
        loc_8 = esi;
        loc_4 = edi;
        l_10.f_0 = 0xffffff00u;
        loc_10 = 0xffffff00u;
    }
    if (((int32_t)eax) < (-256))
    {
        *(&l_10.a_4[0]) = 0xffffff00u;
        loc_c = 0xffffff00u;
    }
    *out_edx = edx;
    t19 = g_1047bfa8;
    t20 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t19)->f_dc8, &pnx_callee_eax), ((struct o_10019240_0 *)pnx_callee_eax));
    t21 = (*out_edx);
    if (((int32_t)(*(&l_10.a_4[1]))) < ((int32_t)((uint32_t)t20->f_8 + 0x100u)))
    {
        edx = t21;
    }
    else
    {
        edx = t21;
        *out_edx = edx;
        t22 = g_1047bfa8;
        t23 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t22)->f_dc8, &pnx_callee_eax), ((struct o_10019240_0 *)pnx_callee_eax));
        t24 = (*out_edx);
        t25 = (uint32_t)t23->f_8 + 0x100u;
        *(&l_10.a_4[1]) = t25;
        edx = t24;
        loc_8 = t25;
    }
    *out_edx = edx;
    t26 = g_1047bfa8;
    t27 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t26)->f_dc8, &pnx_callee_eax), ((struct o_10028850_v110 *)pnx_callee_eax));
    t28 = (*out_edx);
    if (((int32_t)(*(&l_10.a_4[2]))) < ((int32_t)((uint32_t)t27->f_c + 0x100u)))
    {
        edx = t28;
    }
    else
    {
        edx = t28;
        *out_edx = edx;
        t29 = g_1047bfa8;
        t30 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t29)->f_dc8, &pnx_callee_eax), ((struct o_10028850_v110 *)pnx_callee_eax));
        t31 = (*out_edx);
        t32 = (uint32_t)t30->f_c + 0x100u;
        *(&l_10.a_4[2]) = t32;
        edx = t31;
        loc_4 = t32;
    }
    if (((int32_t)ebx) < 0)
    {
        ebx = 0u;
    }
    if (((int32_t)ebp) < 0)
    {
        ebp = 0u;
    }
    *out_edx = edx;
    t33 = g_1047bfa8;
    t34 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t33)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
    t35 = (*out_edx);
    if (((int32_t)esi) < ((int32_t)t34->f_8))
    {
        edx = t35;
    }
    else
    {
        edx = t35;
        *out_edx = edx;
        t36 = g_1047bfa8;
        t37 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t36)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
        t38 = (*out_edx);
        edx = t38;
        esi = t37->f_8;
    }
    *out_edx = edx;
    t39 = g_1047bfa8;
    t40 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t39)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
    t41 = (*out_edx);
    if (((int32_t)edi) < ((int32_t)t40->f_c))
    {
        edx = t41;
    }
    else
    {
        edx = t41;
        *out_edx = edx;
        t42 = g_1047bfa8;
        t43 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t42)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
        t44 = (*out_edx);
        edx = t44;
        edi = t43->f_c;
    }
    if (((int32_t)((uint32_t)esi - (uint32_t)ebx)) <= 0)
    {
        goto L_1006c51a;
    }
    esi = (uint32_t)esi - (uint32_t)ebx;
    edi = (uint32_t)edi - (uint32_t)ebp;
    if (((int32_t)((uint32_t)edi)) <= 0)
    {
        goto L_1006c51a;
    }
    t45 = xi_divs(((uint32_t)esi) << 4u, (uint32_t)(*(&l_10.a_4[1])) - (uint32_t)l_10.f_0);
    t46 = xi_mods(((uint32_t)esi) << 4u, (uint32_t)(*(&l_10.a_4[1])) - (uint32_t)l_10.f_0);
    l_18.f_0 = t45;
    t47 = xi_divs(((uint32_t)edi) << 4u, (uint32_t)(*(&l_10.a_4[2])) - (uint32_t)(*(&l_10.a_4[0])));
    t48 = xi_mods(((uint32_t)edi) << 4u, (uint32_t)(*(&l_10.a_4[2])) - (uint32_t)(*(&l_10.a_4[0])));
    arg_0x4 = t47;
    if (((uint8_t)arg8) != 0u)
    {
        loc_18 = t45;
    }
    else
    {
        loc_18 = t45;
        arg_0x8 = 0x3f7ffffeu;
    }
    l_2c.f_0 = 0u;
    l_30.f_0 = arg6;
    l_34.f_0 = arg5;
    l_38.f_0 = arg4;
    l_3c.f_0 = arg3;
    d49 = (double)((float)((double)((int32_t)((uint32_t)arg_0x4))));
    l_40.f_0 = (float)((float)d49);
    l_44.f_0 = (float)((float)((double)((float)((double)((int32_t)loc_18)))));
    t50 = arg_0x8;
    l_48.f_0 = t50;
    l_4c.f_0 = (uintptr_t)(&l_10);
    t51 = l_14;
    *out_ebx = ebx;
    *out_edx = arg3;
    {
        l_2c.f_0 = 0u;
        pnx_callee_eax = reg_eax;
        ((XI_AT(-80) Occlusion_DrawQuery(0u, cow_f2bits(d49), arg5, arg6, (uintptr_t)(&l_10), cow_f2bits((double)((float)((double)((int32_t)loc_18)))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (struct o_1006c530_11 *)(*out_esi), t50, xi_as_f32((uint32_t)arg3), xi_as_f32((uint32_t)arg4), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t52 = (*out_edx);
    l_2c.f_0 = 0u;
    {
        pnx_callee_eax = reg_eax;
        t53 = (XI_AT(-48) Occlusion_QueryScreenRectImpl_inner_step(0u, (struct o_1006c8b0_1 *)t51, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1006c8b0_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t54 = (*out_ecx);
    l_2c.f_0 = 1u;
    l_30.f_0 = 7u;
    t55 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_34.f_0 = t55;
    *out_edx = *((uintptr_t *)t55);
    t56 = *((uintptr_t *)t55);
    XI_CALL_AT(-40, (uintptr_t)((struct o_1003d9a0_v172 *)t56)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t54, (uintptr_t)0u, 3u, (uintptr_t)t55, (uintptr_t)7u, (uintptr_t)1u);
    t57 = (*out_edx);
    l_2c.f_0 = 1u;
    l_30.f_0 = 0xeu;
    t58 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_34.f_0 = t58;
    *out_edx = t57;
    XI_CALL_AT(-40, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t58)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t58)), (uintptr_t)0u, 3u, (uintptr_t)t58, (uintptr_t)0xeu, (uintptr_t)1u);
    t59 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t59;
    return t53;
L_1006c51a:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_QueryScreenRectImpl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a12) Occlusion_QueryScreenRectImpl((struct o_1006c300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))

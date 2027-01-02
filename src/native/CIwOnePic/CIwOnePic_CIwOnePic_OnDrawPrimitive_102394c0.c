/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102394c0 */
#define XI_TYPED
#include "CIwOnePic_CIwOnePic_OnDrawPrimitive_102394c0.h"
#include "CTkMenuMng_fn_10160250_10160250.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "SqsSePlay_10072290.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CIwOnePic_CIwOnePic_OnDrawPrimitive(struct o_102394c0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    float l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d18;
    double d26;
    double d27;
    double d29;
    double d31;
    double d32;
    double d38;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_n22560 **t19;
    struct o_100013c0_t3 **t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_100013c0_v109 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (self->a_0[0].f_2c_4 != 0)
    {
        eax = self->a_0[0].f_2c_4;
        goto L_102395bf;
    }
    if (self->a_0[0].f_34_4 == 0)
    {
        eax = (uintptr_t)self->a_0[0].f_34_4;
        edx = in_edx;
        goto L_102396de;
    }
    eax = (uintptr_t)self->a_0[0].f_34_4;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x31u;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_eax = ((struct o_10004ed0_0 *)eax)->f_0;
    *out_edx = in_edx;
    t1 = ((struct o_10004ed0_0 *)eax)->f_0;
    t2 = ((struct o_100013c0_t3 **)(XI_AT(-40) SqsSePlay((void *)t1, (struct x_XiDateTime *)(&l_8), 0x31u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t3 = (*out_edx);
    if ((*t2) == 0)
    {
        eax = (uintptr_t)(*t2);
        edx = t3;
        goto L_102396de;
    }
    eax = (uintptr_t)(*t2);
    edx = t3;
    t4 = ((struct o_100013c0_t3 *)eax)->f_0 + 0x30u;
    l_1c.f_0 = t4;
    *out_eax = t4;
    t5 = ((struct o_100013c0_v109 *)(XI_AT(-32) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t4, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    if (t5->f_0->f_0 == 0u)
    {
        eax = (uintptr_t)t5;
        edx = (uintptr_t)t5->f_0;
        goto L_102396de;
    }
    edx = (uintptr_t)t5->f_0;
    edi = t5->f_0->f_0;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(&l_c);
    CTkMenuMng_fn_10160250((struct o_101601d0_0 *)(&g_10621838), &l_10, (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw);
    l_1c.f_0 = 2u;
    l_20.f_0 = 0x11u;
    l_24.f_0 = 0u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t6;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    l_1c.f_0 = 2u;
    l_20.f_0 = 0x10u;
    l_24.f_0 = 0u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t7;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    t8 = self->a_0[0].f_24_4;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    t9 = ((((((uint32_t)t8 << 8u) | (uint32_t)t8) << 8u) | (uint32_t)t8) << 8u) | (uint32_t)t8;
    l_28.f_0 = t9;
    t10 = *(uint32_t *)&l_10;
    l_2c.f_0 = t10;
    t11 = l_c;
    l_30.f_0 = t11;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-60) YmMenuShape_ExtraDraw(0u, edi, t10, t9, 0u, 0u, 0u, 0u, t11, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), xi_as_f32((uint32_t)t11), xi_as_f32((uint32_t)t10), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_1c.f_0 = 2u;
    l_20.f_0 = 0x11u;
    l_24.f_0 = 0u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t12;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    l_1c.f_0 = 1u;
    l_20.f_0 = 0x10u;
    l_24.f_0 = 0u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t13;
    *out_eax = t13;
    *out_edx = g_1045666c;
    t14 = g_1045666c;
    t15 = XI_CALL_AT(-24, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
    t16 = (*out_edx);
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t16;
    return t15;
L_102395bf:;
    if (eax == 1u)
    {
        edx = in_edx;
    }
    else
    {
        t17 = (uint32_t)self->a_0[0].f_28_4 + 1u;
        self->a_0[0].f_28_4 = t17;
        if ((uint32_t)t17 >= 4u)
        {
            eax = t17;
            edx = t17;
            *(uint32_t *)&l_10 = 0x3f800000u;
        }
        else
        {
            eax = t17;
            edx = t17;
            l_8 = (struct o_100013c0_t3 *)eax;
            l_4.f_0 = 0u;
            d18 = (double)((float)xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)eax, 0u))) * ((double)g_10329ce4)));
            l_10 = (float)((float)d18);
        }
        l_1c.f_0 = in_ebx;
        if (((int32_t)((uint32_t)eax * 2u)) <= 8)
        {
            ebx = (uint32_t)eax * 2u;
        }
        else
        {
            ebx = 8u;
        }
        l_20.f_0 = (uintptr_t)(&g_1036ffc8);
        *out_eax = eax;
        t19 = ((struct o_n22560 **)(XI_AT(-36) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffc8), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t20 = xi_divu((uint32_t)self->a_0[0].f_28_4 >> 2u, 5u);
        t21 = xi_modu((uint32_t)self->a_0[0].f_28_4 >> 2u, 5u);
        l_20.f_0 = 1u;
        *out_eax = (uintptr_t)(*t19);
        *out_edx = t21;
        t22 = (uintptr_t)(*t19);
        t23 = (*t19)->a_294[(int32_t)t21];
        t24 = CTkMenuMng_fn_10160290((struct o_10160290_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
        t25 = (uint32_t)(*out_edx);
        d26 = xi_fpop(pnx_st, pnx_top);
        l_20.f_0 = 1u;
        d27 = (double)((float)xi_fr(pnx_fcw, d26 * ((double)g_10329a08)));
        *(float *)((unsigned char *)&l_8) = (float)((float)d27);
        t28 = CTkMenuMng_fn_101602c0((struct o_101602c0_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
        d29 = xi_fpop(pnx_st, pnx_top);
        t30 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        l_c = t30;
        *out_edx = t30;
        d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t30)) * xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)(*(float *)((unsigned char *)&l_8))))) - ((double)g_1033c934));
        d32 = xi_fr(pnx_fcw, d29 * ((double)g_10329a08));
        xi_fpush(pnx_st, pnx_top, d31);
        t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t34 = (uint32_t)(*out_edx);
        t35 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        l_8 = (struct o_100013c0_t3 *)t35;
        t36 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
        t37 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t35)) * xi_fr(pnx_fcw, ((double)g_1032961c) - d32)) - ((double)g_10336798));
        xi_fpush(pnx_st, pnx_top, d38);
        t39 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0x80808080u;
        t40 = *(uint32_t *)&l_10;
        l_30.f_0 = t40;
        l_34.f_0 = 0x3f800000u;
        t41 = (t39 - ebx) + 8u;
        l_38.f_0 = t41;
        l_3c.f_0 = t33;
        *out_eax = t41;
        *out_edx = t40;
        {
            pnx_callee_eax = (*out_eax);
            t42 = (XI_AT(-64) YmMenuShape_ExtraDraw(0u, t23, t40, 0x80808080u, 0u, 0u, t33, t41, 0x3f800000u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32((uint32_t)t40), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    }
L_102396de:;
    *out_edx = edx;
    return eax;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOnePic_CIwOnePic_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) CIwOnePic_CIwOnePic_OnDrawPrimitive((struct o_102394c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))

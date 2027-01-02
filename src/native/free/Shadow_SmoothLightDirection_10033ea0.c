/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033ea0 */
#define XI_TYPED
#include "Shadow_SmoothLightDirection_10033ea0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Vec3_Set_10026e50.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_inplace_100272b0.h"

void Shadow_SmoothLightDirection(struct o_10033ea0_0 *self, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d32;
    double d33;
    double d41;
    double d42;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    d1 = (double)((struct o_10033ea0_7 *)arg_0x4)->f_4;
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        esi = (uintptr_t)((struct o_10033ea0_7 *)arg_0x4);
    }
    else
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        esi = (uintptr_t)((struct o_10033ea0_7 *)arg_0x4);
        ((struct o_10033ea0_7 *)esi)->f_0 = 0x3ee66666u;
        *(uint32_t *)&((struct o_10033ea0_7 *)esi)->f_4 = 0xbf666666u;
        ((struct o_10033ea0_7 *)esi)->f_8 = 0u;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fr(pnx_fcw, d5 * ((double)g_1032a85c));
    arg_0x4 = xi_as_u32((float)((float)d6));
    if ((xi_fsw(d6, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = xi_fsw(d6, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t3;
        edx = t4;
        arg_0x4 = 0x3f800000u;
    }
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&self->p_20);
    l_20.f_0 = esi;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    Vec3_SubInPlace((struct o_10003890_v392 *)esi, (struct o_10003890_v392 *)(&self->p_20));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    t9 = arg_0x4;
    l_24.f_0 = t9;
    l_28.f_0 = esi;
    *out_eax = t9;
    *out_ecx = t7;
    *out_edx = t8;
    t10 = (vec3_scale_inplace((struct o_10003890_v392 *)esi, xi_as_f32((uint32_t)t9), &pnx_callee_eax), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_2c.f_0 = esi;
    l_30.f_0 = (uintptr_t)(&self->p_20);
    *out_edx = t12;
    t13 = vec3_add_inplace((struct o_10003890_v392 *)(&self->p_20), (struct o_10003890_v392 *)esi);
    t14 = (uint32_t)(*out_edx);
    l_34.f_0 = (uintptr_t)(&self->p_20);
    l_38.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_c);
    *out_edx = t14;
    {
        l_30.f_0 = (uintptr_t)(&self->p_20);
        t15 = (uint32_t)vec3_normalize_copy((uintptr_t)(&l_c), (uintptr_t)(&self->p_20), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    d18 = (double)l_4.f_0;
    d19 = (double)l_c.f_0;
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d18) + xi_fr(pnx_fcw, d19 * d19))))));
    d20 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d18) + xi_fr(pnx_fcw, d19 * d19))));
    if ((xi_fsw(d20, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        ecx = t16;
        edx = t17;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0xbf800000u;
        l_20.f_0 = 0u;
        l_24.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t27 = Vec3_Set((struct o_10026e50_0 *)(&l_c), 0u, 0xbf800000u, 0u);
        t28 = (*out_ecx);
        t29 = (uint32_t)(*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    else
    {
        eax = xi_fsw(d20, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t16;
        d21 = (double)l_8.f_0;
        if (!(d21 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            goto L_10033f74;
        }
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        d22 = -xi_fr(pnx_fcw, atan2((double)l_8.f_0, (double)xi_as_f32((uint32_t)arg_0x4)));
        if (!(d22 < ((double)g_1032a858)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_1032a858, (*pnx_top), 0u, (uint32_t)in_fswx));
            goto L_10033f86;
        }
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_1032a858, (*pnx_top), 0u, (uint32_t)in_fswx));
    L_10033f74:;
        d23 = (double)((float)(-xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(g_1032a850)) * ((double)xi_as_f32((uint32_t)arg_0x4)))));
        l_8.f_0 = (float)((float)d23);
    L_10033f86:;
        l_18.f_0 = (uintptr_t)(&l_c);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_c);
        t24 = YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_c), eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    }
    *out_edx = edx;
    t30 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t31 = (*out_edx);
    d32 = xi_fpop(pnx_st, pnx_top);
    d33 = xi_fr(pnx_fcw, d32 * ((double)g_1032a85c));
    arg_0x4 = xi_as_u32((float)((float)d33));
    if ((xi_fsw(d33, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d33, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t31;
    }
    else
    {
        eax = xi_fsw(d33, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t31;
        arg_0x4 = 0x3f800000u;
    }
    l_18.f_0 = (uintptr_t)(&self->f_14);
    l_1c.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_c);
    Vec3_SubInPlace((struct o_10003890_v392 *)(&l_c), (struct o_10003890_v392 *)(&self->f_14));
    t34 = (*out_ecx);
    t35 = arg_0x4;
    l_20.f_0 = t35;
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = t35;
    t36 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_c), xi_as_f32((uint32_t)t35), &pnx_callee_eax), pnx_callee_eax);
    t37 = (uint32_t)(*out_edx);
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = (uintptr_t)(&self->f_14);
    *out_ecx = (uintptr_t)(&l_c);
    *out_edx = t37;
    t38 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_14), (struct o_10003890_v392 *)(&l_c));
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    d41 = (double)self->f_14;
    if (!(d41 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t38 & 0xffff0000u) | ((uint16_t)xi_fsw(d41, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t39;
        edx = t40;
        x0 = (double)self->f_14;
    }
    else
    {
        eax = ((uint32_t)t38 & 0xffff0000u) | ((uint16_t)xi_fsw(d41, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t39;
        edx = t40;
        x0 = (double)self->f_14;
        x0 = -x0;
    }
    if (!(x0 < ((double)g_10329a18)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
        d42 = (double)self->f_1c;
        if (!(d42 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            x0 = (double)self->f_1c;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            x0 = (double)self->f_1c;
            x0 = -x0;
        }
        if (!(x0 < ((double)g_10329a18)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
            *(uint32_t *)&self->f_14 = 0x3c23d70au;
        }
    }
    l_18.f_0 = (uintptr_t)(&self->f_14);
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&self->f_14), eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    return;
}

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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shadow_SmoothLightDirection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a6) Shadow_SmoothLightDirection((struct o_10033ea0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

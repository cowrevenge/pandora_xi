/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024de40 */
#define XI_TYPED
#include "camera_first_person_yaw_step_1024de40.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "input_action_value_get_10123970.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void camera_first_person_yaw_step(void *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(double *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10004ed0_0 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    uintptr_t l_2c;
    double l_28;
    struct o_100be760_v3108 l_20;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d20;
    double d21;
    double d22;
    double d30;
    double d31;
    double d32;
    double d34;
    double d35;
    double d36;
    double d37;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_48;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t33;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_3c.f_0 = in_esi;
    l_40.f_0 = (uintptr_t)(&l_2c);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    scnGetFlags((struct o_10004ed0_0 *)(&l_2c));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (!(((uint32_t)l_2c >> 8u) & 1u))
    {
        ecx = t1;
        esi = (uintptr_t)((struct o_1024de40_5 *)arg_0x4);
        l_40.f_0 = (uintptr_t)(&l_38);
        l_44.f_0 = 0u;
        t3 = ((struct o_1024de40_5 *)esi)->f_1c;
        l_48.f_0 = t3;
        eax = t3;
        edx = (uintptr_t)(&l_38);
        loc_48 = t3;
    }
    else
    {
        eax = l_2c;
        edx = t2;
        esi = (uintptr_t)((struct o_1024de40_5 *)arg_0x4);
        l_40.f_0 = (uintptr_t)(&l_38);
        l_44.f_0 = 0u;
        l_48.f_0 = 6u;
        ecx = (uintptr_t)(&l_38);
        loc_48 = 6u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (scnCameraGetInfo(loc_48, 0, &l_38, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_40.f_0 = 6u;
    l_44.f_0 = 0x3fu;
    *out_edx = t6;
    {
        l_3c.f_0 = in_esi;
        l_38.f_0 = l_38.f_0;
        *out_ecx = t5;
        t7 = (XI_AT(-72) input_action_value_get_10123970(0x3fu, 6u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)(-d10)));
    l_48.f_0 = 7u;
    l_4c.f_0 = 0x3fu;
    *out_edx = t9;
    {
        l_44.f_0 = 0x3fu;
        l_40.f_0 = 6u;
        *out_ecx = t8;
        t11 = (XI_AT(-80) input_action_value_get_10123970(0x3fu, 7u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    l_30.f_0 = (float)((float)((double)((float)(-d14))));
    d15 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1033cd60));
    arg_0x4 = xi_as_u32((float)((float)d15));
    d16 = (double)((float)xi_fr(pnx_fcw, d15 - ((double)((struct o_1024de40_v32 *)esi)->f_44)));
    l_34.f_0 = (float)((float)d16);
    d17 = fabs(xi_fr(pnx_fcw, d15 - ((double)((struct o_1024de40_v32 *)esi)->f_44)));
    l_28 = (double)d17;
    t18 = CTkInputCtrl_fn_10014cf0(t11, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fr(pnx_fcw, d19 * ((double)g_1033cd5c));
    d21 = l_28;
    if (d20 < d21)
    {
        eax = ((uint32_t)t18 & 0xffff0000u) | ((uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, (uint32_t)in_fswx));
        d22 = (double)l_34.f_0;
        if (!(d22 < ((double)g_103295d8)))
        {
            x0 = (double)((struct o_1024de40_v32 *)esi)->f_44;
            x0 = xi_fr(pnx_fcw, x0 + ((double)g_1033cd5c));
        }
        else
        {
            x0 = (double)((struct o_1024de40_v32 *)esi)->f_44;
            x0 = xi_fr(pnx_fcw, x0 - ((double)g_1033cd5c));
        }
        arg_0x4 = xi_as_u32((float)((float)x0));
    }
    t23 = arg_0x4;
    *(uint32_t *)&((struct o_1024de40_v32 *)esi)->f_44 = (uint32_t)t23;
    l_40.f_0 = t23;
    l_44.f_0 = (uintptr_t)(&l_20);
    SqQuat_FromRotationY((struct o_1027abf0_0 *)(&l_20), xi_as_f32((uint32_t)t23), pnx_st, pnx_top, pnx_fcw);
    t24 = (uint32_t)l_38.f_0 + 0x68u;
    l_48.f_0 = t24;
    l_4c.f_0 = (uintptr_t)(&l_20);
    l_50.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t25 = SqQuatMul_Mul((uintptr_t)(&l_10), (struct o_1005ed30_2 *)(&l_20), t24, pnx_st, pnx_top, pnx_fcw);
    l_54.f_0 = (uintptr_t)(&l_10);
    t26 = (uint32_t)l_38.f_0 + 0x68u;
    l_58.f_0 = t26;
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = t26;
    t27 = vec4_copy((struct o_1000f790_1 *)t26, (struct o_1000f790_1 *)(&l_10));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    d30 = (double)l_30.f_0;
    if ((xi_fsw(d30, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d30, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t28;
        edx = t29;
        x0 = (double)l_30.f_0;
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1033cd54));
    }
    else
    {
        eax = xi_fsw(d30, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t28;
        edx = t29;
        x0 = (double)l_30.f_0;
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1033cd58));
    }
    arg_0x4 = xi_as_u32((float)((float)x0));
    d31 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)((struct o_1024de40_v32 *)esi)->f_48)));
    l_34.f_0 = (float)((float)d31);
    d32 = fabs(xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)((struct o_1024de40_v32 *)esi)->f_48)));
    l_28 = (double)d32;
    t33 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d34 = xi_fpop(pnx_st, pnx_top);
    d35 = xi_fr(pnx_fcw, d34 * ((double)g_1033cd5c));
    d36 = l_28;
    if (d35 < d36)
    {
        eax = ((uint32_t)t33 & 0xffff0000u) | ((uint16_t)xi_fsw(d35, d36, (*pnx_top), 0u, (uint32_t)in_fswx));
        d37 = (double)l_34.f_0;
        if (!(d37 < ((double)g_103295d8)))
        {
            x0 = (double)((struct o_1024de40_v32 *)esi)->f_48;
            x0 = xi_fr(pnx_fcw, x0 + ((double)g_1033cd5c));
        }
        else
        {
            x0 = (double)((struct o_1024de40_v32 *)esi)->f_48;
            x0 = xi_fr(pnx_fcw, x0 - ((double)g_1033cd5c));
        }
        arg_0x4 = xi_as_u32((float)((float)x0));
    }
    t38 = arg_0x4;
    *(uint32_t *)&((struct o_1024de40_v32 *)esi)->f_48 = (uint32_t)t38;
    l_40.f_0 = t38;
    l_44.f_0 = (uintptr_t)(&l_20);
    SqQuat_FromRotationX((struct o_1027abc0_0 *)(&l_20), xi_as_f32((uint32_t)t38), pnx_st, pnx_top, pnx_fcw);
    l_48.f_0 = (uintptr_t)(&l_20);
    t39 = (uint32_t)l_38.f_0 + 0x68u;
    l_4c.f_0 = t39;
    l_50.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    SqQuatMul_Mul((uintptr_t)(&l_10), (struct o_1005ed30_2 *)t39, (uintptr_t)(&l_20), pnx_st, pnx_top, pnx_fcw);
    t40 = (*out_edx);
    l_54.f_0 = (uintptr_t)(&l_10);
    t41 = (uint32_t)l_38.f_0 + 0x68u;
    l_58.f_0 = t41;
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = t41;
    t42 = vec4_copy((struct o_1000f790_1 *)t41, (struct o_1000f790_1 *)(&l_10));
    t43 = (*out_ecx);
    t44 = l_38.f_0;
    l_5c.f_0 = t44;
    (XI_AT(-96) sqxfXformTD_Update(t44, (*out_esi), pnx_st, pnx_top, pnx_fcw));
    *out_esi = l_3c.f_0;
    return;
}

#undef l_10
#undef l_20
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
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_first_person_yaw_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a4) camera_first_person_yaw_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

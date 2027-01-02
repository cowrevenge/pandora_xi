/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150610 */
#define XI_TYPED
#include "CTkTarget_get_name_color_step_GetPositionIfValid_10150610.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"

uint32_t CTkTarget_get_name_color_step_GetPositionIfValid(uint32_t arg6, uint32_t arg7, struct o_10150610_2 *arg3, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n21979 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    uint32_t l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_n21979 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d31;
    double d34;
    double d35;
    double d4;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d5;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    struct o_10150610_10 *edi;
    uint32_t edx;
    struct o_10150610_9 *esi;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t30;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    t1 = arg_0x14;
    l_34.f_0 = t1;
    l_38 = 0u;
    edx = in_edx;
    ebp = ((uint32_t)arg_0x10) + 1u;
    esi = ((struct o_10150610_9 *)arg_0x4);
    edi = ((struct o_10150610_10 *)arg_0x8);
    loc_34 = t1;
    loc_38 = 0u;
L_10150639:;
    t2 = ((struct o_10150610_v10 *)ebp)->f_0;
    arg_0x14 = (arg_0x14 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((struct o_10150610_v10 *)ebp)->f_1)) << 0);
    arg_0x4 = t2;
    d3 = (double)((int32_t)((uint32_t)arg_0x4));
    if ((xi_fsw(d3, (double)g_10329a08, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        edx = ((struct o_10150610_v10 *)ebp)[-1].f_3;
        x0 = d3;
        arg_0x8 = 0u;
    }
    else
    {
        edx = ((struct o_10150610_v10 *)ebp)[-1].f_3;
        x0 = d3;
        d4 = xi_fr(pnx_fcw, x0 - ((double)g_10329a08));
        arg_0x8 = xi_as_u32((float)((float)d4));
    }
    d5 = xi_fr(pnx_fcw, x0 + ((double)g_10329a08));
    arg_0x4 = xi_as_u32((float)((float)d5));
    if (edx == 0u)
    {
        goto L_1015083e;
    }
    eax = edx;
    if (((uint32_t)eax) == 1u)
    {
        goto L_1015070a;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10150752;
    }
    if (arg3 != 0)
    {
        t10 = arg3->f_4;
        l_30.f_0 = t10;
        t11 = arg3->f_8;
        l_2c.f_0 = t11;
        t12 = arg3->f_c;
        l_28.f_0 = t12;
        t13 = arg3->f_10;
        l_24.f_0 = t13;
        x0 = xi_fr(pnx_fcw, ((double)edi->f_208) + ((double)arg3->f_208));
    }
    else
    {
        t6 = esi->f_4;
        l_30.f_0 = t6;
        t7 = esi->f_8;
        l_2c.f_0 = t7;
        t8 = esi->f_c;
        l_28.f_0 = t8;
        t9 = esi->f_10;
        l_24.f_0 = t9;
        x0 = xi_fr(pnx_fcw, ((double)esi->f_208) + ((double)edi->f_208));
    }
    t14 = edi->f_4;
    l_20.f_0 = t14;
    t15 = edi->f_8;
    l_1c.f_0 = t15;
    t16 = edi->f_c;
    l_18.f_0 = t16;
    t17 = edi->f_10;
    l_14.f_0 = t17;
    eax = t16;
L_1015074e:;
    arg_0x10 = xi_as_u32((float)((float)x0));
L_10150752:;
    if (((struct o_10150610_v10 *)ebp)->f_2 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10150610_v10 *)ebp)->f_2;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10150610_v10 *)ebp)->f_2;
        arg_0x10 = 0u;
    }
    l_48.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    t26 = g_1057876c;
    t27 = (CTkInputCtrl_fn_10159c80((struct o_10159c80_0 *)t26, (uintptr_t)(&l_10), eax, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        eax = t27;
        ecx = t28;
        if (((uint8_t)arg_0x14) == 0u)
        {
            l_2c.f_0 = 0u;
            l_1c.f_0 = 0u;
        }
    }
    else
    {
        edx = t29;
        l_48.f_0 = (uintptr_t)(&l_30);
        l_4c.f_0 = (uintptr_t)(&l_20);
        *out_ecx = (uintptr_t)(&l_20);
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-80) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(&l_20), (uintptr_t)(&l_30), &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), (uint32_t)pnx_callee_eax);
        }
        t30 = (*out_ecx);
        d31 = xi_fpop(pnx_st, pnx_top);
        arg_0x14 = xi_as_u32((float)((float)d31));
        l_50.f_0 = (uintptr_t)(&l_30);
        l_54.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        *out_ecx = t30;
        {
            pnx_callee_eax = (*out_eax);
            t32 = ((XI_AT(-88) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(&l_10), (uintptr_t)(&l_30), &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), (uint32_t)pnx_callee_eax);
        }
        t33 = (*out_ecx);
        d34 = xi_fpop(pnx_st, pnx_top);
        d35 = (double)xi_as_f32(arg_0x14);
        if ((xi_fsw(d34, d35, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t33;
        }
        else
        {
            t36 = l_10.f_0;
            l_20.f_0 = t36;
            t37 = (uint32_t)(*(&l_10.a_4[0]));
            l_1c.f_0 = t37;
            t38 = (uint32_t)(*(&l_10.a_4[1]));
            l_18.f_0 = t38;
            t39 = ((struct o_100013c0_t3 *)&l_10.p_c)->f_0;
            l_14.f_0 = t39;
            ecx = t39;
        }
        arg_0x10 = 0u;
    }
    l_48.f_0 = (uintptr_t)(&l_30);
    l_4c.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        t40 = ((XI_AT(-80) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(&l_20), (uintptr_t)(&l_30), &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), (uint32_t)pnx_callee_eax);
    }
    t41 = (uint32_t)(*out_edx);
    d42 = xi_fpop(pnx_st, pnx_top);
    d43 = xi_fr(pnx_fcw, d42 - ((double)xi_as_f32((uint32_t)arg_0x10)));
    arg_0x14 = xi_as_u32((float)((float)d43));
    d44 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d43, d44, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        x0 = d42;
        goto L_10150860;
    }
    eax = xi_fsw(d43, d44, (*pnx_top), 1u, in_fswx) & 0x4100u;
    edx = t41;
    x0 = d42;
    if ((xi_fsw(x0, (double)g_1032cf58, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        goto L_10150862;
    }
    eax = xi_fsw(x0, (double)g_1032cf58, (*pnx_top), 0u, in_fswx) & 0x100u;
    d45 = (double)xi_as_f32(arg_0x14);
    d46 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d45, d46, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        l_34.f_0 = arg7;
        loc_34 = arg7;
    }
L_1015083e:;
    l_38 = (uint32_t)(loc_38 + 1u);
    if (((int32_t)(loc_38 + 1u)) < 2)
    {
        ebp = (uintptr_t)((((struct o_10150610_v10 *)ebp) + (1)));
        loc_38 = loc_38 + 1u;
        goto L_10150639;
    }
    return loc_34;
L_1015070a:;
    t18 = esi->f_4;
    l_30.f_0 = t18;
    t19 = esi->f_8;
    l_2c.f_0 = t19;
    t20 = esi->f_c;
    l_28.f_0 = t20;
    t21 = esi->f_10;
    l_24.f_0 = t21;
    t22 = edi->f_4;
    l_20.f_0 = t22;
    t23 = edi->f_8;
    l_1c.f_0 = t23;
    t24 = edi->f_c;
    l_18.f_0 = t24;
    t25 = edi->f_10;
    l_14.f_0 = t25;
    eax = t25;
    x0 = xi_fr(pnx_fcw, ((double)esi->f_208) + ((double)edi->f_208));
    goto L_1015074e;
L_10150860:;
L_10150862:;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    return arg6;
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
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_get_name_color_step_GetPositionIfValid(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a8) CTkTarget_get_name_color_step_GetPositionIfValid((a0), (a1), (struct o_10150610_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))

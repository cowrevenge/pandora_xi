/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c970 */
#define XI_TYPED
#include "YmCamera_ExportCamera_1003c970.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_GetDefaultCamera_10021280.h"
#include "YmDB_SetProjection_10015290.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "camera_manager_get_current_camera_10015250.h"

uintptr_t YmCamera_ExportCamera(struct o_1003c970_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(float *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n21886 *)(uintptr_t)(xi_my + (-48)))
#else
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    float l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_n21886 l_30;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d29;
    double d3;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1003c970_v53 *t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1003c970_v77 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    struct o_1003c970_v94 *t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1003c970_v77 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    struct o_1003c970_v53 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    uint32_t ebx;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    if (self->f_70_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_70_1;
        goto L_1003cac6;
    }
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_edi;
    *(uint32_t *)&l_44 = 0u;
    l_48.f_0 = 0u;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1;
    l_4c.f_0 = t2;
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
        ecx = (uint32_t)arg_0x4 + 0x34u;
        edi = t2;
        loc_4c = t2;
    }
    else
    {
        eax = arg_0x4;
        edi = t2;
        loc_4c = t2;
        ecx = (uintptr_t)(&self->p_30);
    }
    (XI_AT(-80) YmGenerater_BuildAttachMatrix(0u, (struct o_1003be10_1 *)((struct o_1003c970_v20 *)ecx), loc_4c, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1003be10_1 *)reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    d3 = xi_fpop(pnx_st, pnx_top);
    x0 = d3;
    t4 = self->f_98;
    ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = t4;
    t5 = self->f_94;
    ((struct o_100013c0_t3 *)&l_30.p_4)->f_0 = t5;
    t6 = self->f_90;
    l_30.f_0 = t6;
    *(uint32_t *)&l_44 = (uint32_t)(uintptr_t)(&l_30);
    ((struct o_100013c0_t3 *)&l_30.p_c)->f_0 = 0x3f800000u;
    l_48.f_0 = edi;
    l_4c.f_0 = (uintptr_t)(&l_30);
    reg_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    *out_edx = (uintptr_t)(&l_30);
    t7 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t8 = g_1047cf7c;
    t9 = XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)t7)->a_0[0].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 3u, (uintptr_t)(&l_30), (uintptr_t)edi, (uintptr_t)(&l_30));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    reg_eax = eax;
    *out_edx = edx;
    t12 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v53 *)pnx_callee_eax));
    t13 = (*out_edx);
    eax = (uintptr_t)t12;
    edx = t13;
    *(uint32_t *)&l_44 = (uint32_t)(uintptr_t)(&l_30);
    l_48.f_0 = (uintptr_t)(&((struct o_1003c970_v53 *)eax)->a_98[0]);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_1003c970_v53 *)eax)->a_98[0]), (struct o_10026eb0_1 *)(&l_30), &pnx_callee_eax, out_edx);
    ebp = (uintptr_t)((struct o_1003c970_v53 *)eax);
    ((struct o_1003c970_v53 *)ebp)->f_89 = (uint8_t)1u;
    t14 = self->f_84;
    ((struct o_100013c0_t3 *)&l_30.p_4)->f_0 = t14;
    t15 = self->f_88;
    ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = t15;
    *(uint32_t *)&l_44 = (uint32_t)(uintptr_t)(&l_30);
    t16 = self->f_80;
    l_30.f_0 = t16;
    ((struct o_100013c0_t3 *)&l_30.p_c)->f_0 = 0x3f800000u;
    l_48.f_0 = edi;
    l_4c.f_0 = (uintptr_t)(&l_30);
    reg_eax = (uintptr_t)(&l_30);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t17 = g_1047cf7c;
    t18 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t19 = XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)t18)->a_0[0].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 3u, (uintptr_t)(&l_30), (uintptr_t)edi, (uintptr_t)(&l_30));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    reg_eax = eax;
    t22 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v77 *)pnx_callee_eax));
    eax = (uintptr_t)t22;
    *(uint32_t *)&l_44 = (uint32_t)(uintptr_t)(&l_30);
    l_48.f_0 = (uintptr_t)(&((struct o_1003c970_v77 *)eax)->a_8c[0]);
    *out_ecx = (uintptr_t)(&l_30);
    *out_edx = (uintptr_t)(&((struct o_1003c970_v77 *)eax)->a_8c[0]);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_1003c970_v77 *)eax)->a_8c[0]), (struct o_10026eb0_1 *)(&l_30), &pnx_callee_eax, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    ecx = t23;
    edx = t24;
    ebp = (uintptr_t)((struct o_1003c970_v77 *)eax);
    ((struct o_1003c970_v77 *)ebp)->f_88 = (uint8_t)1u;
    t25 = self->f_9c;
    arg_0x4 = t25;
    reg_eax = t25;
    *out_edx = edx;
    t26 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v94 *)pnx_callee_eax));
    t27 = (*out_edx);
    eax = (uintptr_t)t26;
    edx = t27;
    t28 = (uint32_t)arg_0x4;
    ((struct o_1003c970_v94 *)eax)->f_8a = (uint8_t)1u;
    ((struct o_1003c970_v94 *)eax)->f_a4 = t28;
    d29 = (double)((float)((double)self->f_8c));
    l_44 = (float)((float)d29);
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        (YmDB_SetProjection(cow_f2bits(d29), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t30 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t31 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t31)->f_a90 = t30;
    ((struct o_10027de0_v40 *)t31)->a_a10[(int32_t)((uint32_t)t30)].f_0 = edi;
    reg_ebx = l_34.f_0;
    reg_esi = l_38.f_0;
    reg_edi = l_40.f_0;
    reg_ebp = l_3c.f_0;
    return t31;
L_1003cac6:;
    *out_ecx = (uintptr_t)self;
    (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t32 = (*out_ecx);
    ecx = t32;
    l_3c.f_0 = (uintptr_t)(((struct o_10003710_t3 *)&l_30.p_20));
    l_40.f_0 = (uintptr_t)(((struct o_10021280_0 *)&l_30.p_10));
    reg_eax = (uintptr_t)(((struct o_10021280_0 *)&l_30.p_10));
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(((struct o_10003710_t3 *)&l_30.p_20));
    t33 = ((XI_AT(-68) YmCameraManager_GetDefaultCamera(((struct o_10021280_0 *)&l_30.p_10), (struct o_10020ba0_v534 *)(((struct o_10003710_t3 *)&l_30.p_20)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
    reg_eax = eax;
    t36 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v77 *)pnx_callee_eax));
    eax = (uintptr_t)t36;
    *(uint32_t *)&l_44 = (uint32_t)(uintptr_t)(((struct o_10021280_0 *)&l_30.p_10));
    l_48.f_0 = (uintptr_t)(&((struct o_1003c970_v77 *)eax)->a_8c[0]);
    reg_eax = (uintptr_t)((struct o_1003c970_v77 *)eax);
    *out_ecx = (uintptr_t)(((struct o_10021280_0 *)&l_30.p_10));
    *out_edx = (uintptr_t)(&((struct o_1003c970_v77 *)eax)->a_8c[0]);
    t37 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_1003c970_v77 *)eax)->a_8c[0]), (struct o_10026eb0_1 *)(((struct o_10021280_0 *)&l_30.p_10)), &pnx_callee_eax, out_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    ecx = t38;
    edx = t39;
    esi = (uintptr_t)((struct o_1003c970_v77 *)eax);
    eax = t37;
    ((struct o_1003c970_v77 *)esi)->f_88 = (uint8_t)1u;
    reg_eax = eax;
    *out_edx = edx;
    t40 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v53 *)pnx_callee_eax));
    t41 = (*out_edx);
    eax = (uintptr_t)t40;
    edx = t41;
    l_4c.f_0 = (uintptr_t)(((struct o_10003710_t3 *)&l_30.p_20));
    l_50.f_0 = (uintptr_t)(&((struct o_1003c970_v53 *)eax)->a_98[0]);
    reg_eax = (uintptr_t)(((struct o_10003710_t3 *)&l_30.p_20));
    t42 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_1003c970_v53 *)eax)->a_98[0]), (struct o_10026eb0_1 *)(((struct o_10003710_t3 *)&l_30.p_20)), &pnx_callee_eax, out_edx);
    esi = (uintptr_t)((struct o_1003c970_v53 *)eax);
    eax = t42;
    ((struct o_1003c970_v53 *)esi)->f_89 = (uint8_t)1u;
    reg_ebx = l_34.f_0;
    reg_esi = l_38.f_0;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCamera_ExportCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) YmCamera_ExportCamera((struct o_1003c970_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021280 */
#define XI_TYPED
#include "YmCameraManager_GetDefaultCamera_10021280.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmCameraManager_GetOwnViewCamera_10020ba0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_add_inplace_10026f20.h"

void YmCameraManager_GetDefaultCamera(struct o_10021280_0 *arg1, struct o_10020ba0_v534 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_50 (*(struct o_1001e410_v3 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_10005a40_v6732 l_64;
    struct x_YmMcb l_60;
    struct o_100013c0_t3 l_5c;
    struct o_1001e410_v3 l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d38;
    double d39;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10021280_v18 *esi;
    struct o_10021280_v18 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_10021280_v77 *t16;
    struct o_10005a40_v7208 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10021280_v77 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10021280_v77 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10021280_v77 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10021280_v77 *t35;
    struct o_10021280_v129 *t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_64.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = ((struct o_10021280_v18 *)(XI_AT(-104) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-104) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = t1;
        goto L_100212cc;
    }
    ecx = t4;
    edx = t5;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_68.f_0 = (uint32_t)((uint32_t)t6 + 0x44u);
    l_6c.f_0 = (uintptr_t)arg1;
    *out_ecx = t7;
    *out_edx = t8;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(t6 + 68), &pnx_callee_eax, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    l_70.f_0 = (uint32_t)((uint32_t)t11 + 0x50u);
    l_74.f_0 = (uintptr_t)arg2;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg2, (struct o_10026eb0_1 *)(t11 + 80), &pnx_callee_eax, out_edx);
    return;
L_100212cc:;
    if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
    {
        goto L_100212ed;
    }
    l_68.f_0 = (uintptr_t)arg2;
    l_6c.f_0 = (uintptr_t)arg1;
    l_70.f_0 = (uintptr_t)esi;
    ((XI_AT(-116) YmCameraManager_GetOwnViewCamera(0u, (struct o_10020ba0_1 *)esi, (struct o_10020ba0_2 *)arg1, 0, (uintptr_t)arg1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
L_100212ed:;
    l_68.f_0 = in_edi;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (MathVector_ReturnThis((uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    t15 = matrix44_set_identity(((struct o_10003890_v407 *)&l_50.p_10));
    *out_edx = (uintptr_t)esi->f_0;
    t16 = esi->f_0;
    t17 = (struct o_10005a40_v7208 *)XI_CALL_AT(-104, (uintptr_t)t16->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    t19 = t17->f_4;
    l_6c.f_0 = t19;
    (XI_AT(-112) matrix44_rotate_y((void *)(((struct o_10003890_v407 *)&l_50.p_10)), xi_as_f32((uint32_t)t19), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_6c.f_0 = (uintptr_t)(&l_50);
    l_70.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)esi->f_0;
    t20 = esi->f_0;
    t21 = XI_CALL_AT(-104, (uintptr_t)t20->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 2u, (uintptr_t)2u, (uintptr_t)(&l_50));
    t22 = (*out_edx);
    l_6c.f_0 = (uintptr_t)(&g_10351260);
    l_70.f_0 = (uintptr_t)(&l_60);
    t23 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_60), (struct o_10026eb0_1 *)(&g_10351260), &pnx_callee_eax, out_edx);
    l_6c.f_0 = (uintptr_t)(&l_60);
    *out_edx = (uintptr_t)(&l_60);
    (XI_AT(-112) KzObject_SetPosFromVec((struct o_100235c0_2 *)(((struct o_10003890_v407 *)&l_50.p_10)), (struct o_10003890_v392 *)(&l_60), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t24 = (*out_edx);
    *out_eax = (uintptr_t)esi->f_0;
    *out_edx = t24;
    t25 = esi->f_0;
    t26 = XI_CALL_AT(-104, (uintptr_t)t25->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
    t27 = (*out_edx);
    l_6c.f_0 = t26;
    l_70.f_0 = (uintptr_t)(&l_60);
    vec3_add_inplace((struct o_10003890_v392 *)(&l_60), (struct o_10003890_v392 *)t26);
    t28 = ((struct o_100013c0_t3 *)&l_50.p_4)->f_0;
    l_5c.f_0 = t28;
    l_74.f_0 = (uintptr_t)(&l_60);
    l_78.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_60);
    t29 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(&l_60), &pnx_callee_eax, out_edx);
    *out_edx = (uintptr_t)esi->f_0;
    t30 = esi->f_0;
    t31 = XI_CALL_AT(-104, (uintptr_t)t30->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_6c.f_0 = t31;
    l_70.f_0 = (uintptr_t)arg2;
    *out_edx = t33;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg2, (struct o_10026eb0_1 *)t31, &pnx_callee_eax, out_edx);
    t34 = (*out_edx);
    l_6c.f_0 = 1u;
    *out_eax = (uintptr_t)esi->f_0;
    *out_edx = t34;
    t35 = esi->f_0;
    t36 = (struct o_10021280_v129 *)XI_CALL_AT(-104, (uintptr_t)t35->f_3c8, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t37 = (*out_edx);
    if (t36 == 0)
    {
        eax = (uintptr_t)t36;
        edx = t37;
        goto L_100213bf;
    }
    eax = (uintptr_t)t36;
    edx = t37;
    d38 = xi_fr(pnx_fcw, ((double)arg2->f_4) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10021280_v129 *)eax)->f_4) - ((double)((struct o_10021280_v129 *)eax)->f_0)) * ((double)g_10329a30)));
    arg2->f_4 = (float)((float)d38);
    MathVector_Nop();
    *out_esi = l_64.f_0;
    *out_edi = l_68.f_0;
    return;
L_100213bf:;
    d39 = xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)g_1032a404));
    arg2->f_4 = (float)((float)d39);
    MathVector_Nop();
    *out_esi = l_64.f_0;
    *out_edi = l_68.f_0;
    return;
}

#undef l_50
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_GetDefaultCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) YmCameraManager_GetDefaultCamera((struct o_10021280_0 *)(uintptr_t)(a0), (struct o_10020ba0_v534 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))

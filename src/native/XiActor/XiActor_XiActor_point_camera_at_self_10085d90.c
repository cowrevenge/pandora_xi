/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085d90 */
#define XI_TYPED
#include "XiActor_XiActor_point_camera_at_self_10085d90.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmCameraManager_CloseUp_1001ecb0.h"
#include "YmCameraManager_YmCameraManager_set_position_xyz_1001edf0.h"
#include "camera_manager_get_current_camera_10015250.h"

uintptr_t XiActor_XiActor_point_camera_at_self(struct o_10014390_v682 **self, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    float l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d24;
    struct o_10014390_v682 *t1;
    uint32_t t10;
    struct o_1001e410_v3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct x_YmCameraManager *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_100013c0_t3 *t2;
    struct o_10014390_v682 *t20;
    struct o_10020ba0_v534 *t21;
    struct x_YmCameraManager *t22;
    uintptr_t t23;
    struct x_YmCameraManager *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10020ba0_v534 *t3;
    uint32_t t4;
    struct o_100030c0_v5 *t5;
    uint32_t t6;
    struct o_10014390_v682 *t7;
    struct o_100057d0_v234 *t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    *out_eax = (uintptr_t)(*self);
    t1 = *self;
    t2 = (struct o_100013c0_t3 *)XI_CALL_AT(-20, (uintptr_t)t1->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    l_10.f_0 = t2->f_0;
    t3 = (struct o_10020ba0_v534 *)XI_CALL_AT(-20, (uintptr_t)(*self)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = *(uint32_t *)&t3->f_4;
    *(uint32_t *)&l_c.f_0 = t4;
    *out_eax = t4;
    t5 = (struct o_100030c0_v5 *)XI_CALL_AT(-20, (uintptr_t)(*self)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t6 = t5->f_8;
    l_8.f_0 = t6;
    *out_eax = t6;
    *out_edx = (uintptr_t)(*self);
    t7 = *self;
    t8 = (struct o_100057d0_v234 *)XI_CALL_AT(-20, (uintptr_t)t7->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&l_10);
    t10 = t8->f_c;
    l_4.f_0 = t10;
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)l_c.f_0) - ((double)g_1032961c)));
    l_c.f_0 = (float)((float)d11);
    *out_eax = t10;
    *out_edx = t9;
    t12 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e410_v3 *)pnx_callee_eax));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-28) Camera_SetTargetIfMoved((struct o_1001e780_0 *)t12, (uintptr_t)(&l_10), reg_edi, reg_esi, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_18.f_0 = 0x40400000u;
    *out_edx = t16;
    t17 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct x_YmCameraManager *)pnx_callee_eax));
    t18 = (*out_edx);
    t19 = (XI_AT(-28) YmCameraManager_CloseUp((struct o_1001ecb0_0 *)t17, reg_ebx, reg_edi, (*out_edx), reg_esi, xi_as_f32(0x40400000u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    l_18.f_0 = 0u;
    *out_edx = (uintptr_t)(*self);
    t20 = *self;
    t21 = (struct o_10020ba0_v534 *)XI_CALL_AT(-20, (uintptr_t)t20->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t22 = ((struct x_YmCameraManager *)(*out_ecx));
    t23 = (*out_edx);
    *(uint32_t *)&l_1c = (uint32_t)(uintptr_t)t22;
    d24 = (double)((float)xi_fr(pnx_fcw, ((double)t21->f_4) + ((double)g_1032d430)));
    l_1c = (float)((float)d24);
    l_20.f_0 = 0u;
    *out_edx = t23;
    t25 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct x_YmCameraManager *)pnx_callee_eax));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = ((XI_AT(-36) YmCameraManager_YmCameraManager_set_position_xyz(t25, 0u, *(uint32_t *)&l_1c, 0u, (uint32_t)reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_point_camera_at_self(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a2) XiActor_XiActor_point_camera_at_self((struct o_10014390_v682 **)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))

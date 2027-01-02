/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d59a0 */
#define XI_TYPED
#include "XiSkeletonActor_GetFootMarkMatrix_100d59a0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_scale_to_100272e0.h"

void XiSkeletonActor_GetFootMarkMatrix(struct o_100d59a0_v6 **self, struct o_100d59a0_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-100)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10003890_v392 l_64;
    struct o_10005a40_v6653 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d30;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_100d59a0_v6 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100d59a0_v6 *t9;
    l_74.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t1 = (*out_edx);
    l_70.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_68.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(*self);
    *out_edx = t1;
    t2 = *self;
    t3 = XI_CALL_AT(-116, (uintptr_t)t2->f_210, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    l_78.f_0 = t3;
    l_7c.f_0 = (uintptr_t)(&l_64);
    *out_ecx = (uintptr_t)(&l_64);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_64), (struct o_10026eb0_1 *)t3, &pnx_callee_eax, out_edx);
    t5 = (*out_ecx);
    l_80.f_0 = 0xbf800000u;
    l_84.f_0 = (uintptr_t)(&l_64);
    l_88.f_0 = (uintptr_t)(&l_64);
    *out_eax = (uintptr_t)(&l_64);
    *out_edx = (uintptr_t)(&l_64);
    t6 = (vec3_scale_to(&l_64, &l_64, xi_as_f32(0xbf800000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t7 = (*out_edx);
    t8 = matrix44_set_identity(&l_40);
    *out_edx = (uintptr_t)(*self);
    t9 = *self;
    t10 = XI_CALL_AT(-116, (uintptr_t)t9->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    l_78.f_0 = t10;
    l_7c.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = t12;
    t13 = fn_10026e90((struct o_10026e90_0 *)(&l_4c), (struct o_10026e90_1 *)t10, out_edx);
    t14 = (*out_edx);
    t15 = l_4c.f_0;
    l_78.f_0 = t15;
    t16 = (XI_AT(-124) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t15), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t17 = l_48.f_0;
    l_78.f_0 = t17;
    *out_edx = t17;
    (XI_AT(-124) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t17), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t18 = (uint32_t)(*out_edx);
    t19 = l_44.f_0;
    l_78.f_0 = t19;
    *out_eax = t19;
    *out_edx = t18;
    t20 = (XI_AT(-124) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t19), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t21 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_70);
    t22 = (XI_AT(-124) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_70), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t23 = (uint32_t)(*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_70);
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_70), t22, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    l_7c.f_0 = (uintptr_t)(&l_70);
    l_80.f_0 = (uintptr_t)(&l_64);
    l_84.f_0 = (uintptr_t)(&l_58);
    *out_ecx = (uintptr_t)(&l_64);
    *out_edx = (uintptr_t)(&l_58);
    (XI_AT(-136) sceVu0OuterProduct((uintptr_t)(&l_58), &l_64, (struct o_10003890_v392 *)(&l_70), (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    l_88.f_0 = (uintptr_t)(&l_58);
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_58), (uintptr_t)(&l_58), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    l_8c.f_0 = (uintptr_t)(&l_64);
    l_90.f_0 = (uintptr_t)(&l_58);
    l_94.f_0 = (uintptr_t)(&l_70);
    *out_eax = (uintptr_t)(&l_70);
    *out_edx = (uintptr_t)(&l_58);
    t26 = (XI_AT(-152) sceVu0OuterProduct((uintptr_t)(&l_70), (struct o_10003890_v392 *)(&l_58), &l_64, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t27 = (uint32_t)(*out_edx);
    l_98.f_0 = (uintptr_t)(&l_70);
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_70), t26, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t28 = l_50.f_0;
    t29 = l_54.f_0;
    d30 = (double)l_58.f_0;
    arg1->f_0 = (float)((float)d30);
    arg1->f_8 = t28;
    arg1->f_4 = t29;
    t31 = *(uint32_t *)&l_64.f_0;
    arg1->f_c = 0u;
    arg1->f_10 = t31;
    t32 = ((struct o_100013c0_t3 *)&l_64.f_4)->f_0;
    arg1->f_14 = t32;
    t33 = ((struct o_100013c0_t3 *)&l_64.f_8)->f_0;
    arg1->f_18 = t33;
    arg1->f_20 = 0u;
    arg1->f_24 = 0u;
    arg1->f_1c = 0u;
    arg1->f_2c = 0u;
    arg1->f_30 = 0u;
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    arg1->f_28 = 0x3f800000u;
    arg1->f_3c = 0x3f800000u;
    *out_edx = 0x3f800000u;
    MathVector_Nop();
    t34 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t34;
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetFootMarkMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiSkeletonActor_GetFootMarkMatrix((struct o_100d59a0_v6 **)(uintptr_t)(a0), (struct o_100d59a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

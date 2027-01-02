/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ed40 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_rotate_view_x_1001ed40.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "YmCameraManager_YmCameraManager_get_target_distance_1001ee30.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void YmCameraManager_YmCameraManager_rotate_view_x(struct o_1001ed40_0 *self, struct o_1001ed40_1 *arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(float *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_64;
    float l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d13;
    double d20;
    double d21;
    double d22;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    matrix44_set_identity(&l_40);
    t3 = (*out_edx);
    l_58.f_0 = arg1->f_0;
    *out_eax = arg1->f_0;
    *out_edx = t3;
    t4 = arg1->f_0;
    t5 = (XI_AT(-92) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t4), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t6 = (uint32_t)(*out_edx);
    t7 = arg1->f_4;
    l_58.f_0 = t7;
    t8 = (XI_AT(-92) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t7), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t9 = arg1->f_8;
    l_58.f_0 = t9;
    *out_edx = t9;
    (XI_AT(-92) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t9), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t10 = (uint32_t)(*out_edx);
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    *out_edx = t10;
    YmCameraManager_YmCameraManager_get_target_distance((struct o_1001e7d0_0 *)self, (*out_eax), pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    d13 = xi_fpop(pnx_st, pnx_top);
    *(uint32_t *)&l_60 = (uint32_t)t11;
    l_60 = (float)((float)((double)((float)d13)));
    l_64.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = t12;
    t14 = Vec3_Set((struct o_10026e50_0 *)(&l_4c), cow_f2bits((double)((float)d13)), 0u, 0u);
    t15 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&l_4c);
    t16 = (uint32_t)(XI_AT(-92) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_4c), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t17 = (*out_ecx);
    l_58.f_0 = (uintptr_t)(&self->p_50);
    l_5c.f_0 = (uintptr_t)(&self->f_44);
    *out_edx = (uintptr_t)(&self->p_50);
    t18 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->f_44), (struct o_10026eb0_1 *)(&self->p_50), &pnx_callee_eax, out_edx);
    t19 = (*out_edx);
    d20 = xi_fr(pnx_fcw, ((double)l_4c.f_0) + ((double)self->f_44));
    self->f_44 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)l_48.f_0) + ((double)self->f_48));
    self->f_48 = (float)((float)d21);
    d22 = xi_fr(pnx_fcw, ((double)l_44.f_0) + ((double)self->f_4c));
    self->f_4c = (float)((float)d22);
    MathVector_Nop();
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_rotate_view_x(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) YmCameraManager_YmCameraManager_rotate_view_x((struct o_1001ed40_0 *)(uintptr_t)(a0), (struct o_1001ed40_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

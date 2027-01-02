/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ea00 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_rotate_around_target_z_1001ea00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Length3_10027600.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "YmCameraManager_rotate_around_target_z_inner_step_10027070.h"
#include "fn_10026e90_10026e90.h"

/* not converted yet: YmCameraManager_MakeMatrix */
#ifdef XI_JUDGE32
#include "YmCameraManager_MakeMatrix_10021c10.h"
#ifdef XI_STACK
#define YmCameraManager_MakeMatrix(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YmCameraManager_MakeMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define YmCameraManager_MakeMatrix(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YmCameraManager_MakeMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t YmCameraManager_MakeMatrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCameraManager_MakeMatrix(sp, ...) (YmCameraManager_MakeMatrix)(__VA_ARGS__)
#endif
uint32_t YmCameraManager_YmCameraManager_rotate_around_target_z(struct o_1001ea00_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(float *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    float l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct x_YmMcb l_4c;
    struct x_YmMcb l_40;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d16;
    double d17;
    double d21;
    double d22;
    double d23;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    t2 = YmCameraManager_MakeMatrix(-100, (uintptr_t)self, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (uint32_t)(*out_edx);
    l_64.f_0 = t2;
    *out_edx = t3;
    t4 = Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)t2, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    (XI_AT(-100) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&l_40), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_64.f_0 = (uintptr_t)(&g_10456dc4);
    *(uint32_t *)&l_68 = (uint32_t)(uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    *out_edx = t7;
    t8 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_58), (struct o_10026eb0_1 *)(&g_10456dc4), &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    l_64.f_0 = (uintptr_t)(&l_58);
    t10 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)(&l_58));
    t11 = (*out_ecx);
    l_64.f_0 = (uintptr_t)(&self->f_50);
    *(uint32_t *)&l_68 = (uint32_t)(uintptr_t)(&l_4c);
    l_10.f_0 = 0u;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0x3f800000u;
    *out_edx = (uintptr_t)(&l_4c);
    fn_10026e90((struct o_10026e90_0 *)(&l_4c), (struct o_10026e90_1 *)(&self->f_50), out_edx);
    t12 = (*out_edx);
    l_6c.f_0 = (uintptr_t)(&self->p_44);
    l_70.f_0 = (uintptr_t)(&l_4c);
    *out_ecx = (uintptr_t)(&l_4c);
    YmCameraManager_rotate_around_target_z_inner_step((struct o_10026ef0_0 *)(&l_4c), (struct o_10026ef0_0 *)(&self->p_44));
    t13 = (*out_ecx);
    l_64.f_0 = 0u;
    *(uint32_t *)&l_68 = (uint32_t)(uintptr_t)(&l_4c);
    *out_ecx = t13;
    *out_edx = (uintptr_t)(&l_4c);
    MathVector_Length3((struct o_10003890_v392 *)(&l_4c), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    d17 = (double)((float)xi_fr(pnx_fcw, d16 * ((double)arg_0x4)));
    l_68 = (float)((float)d17);
    l_6c.f_0 = 0u;
    l_70.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    *out_edx = t15;
    t18 = Vec3_Set((struct o_10026e50_0 *)(&l_58), 0u, cow_f2bits(d17), 0u);
    t19 = (*out_edx);
    l_64.f_0 = (uintptr_t)(&l_58);
    *out_edx = t19;
    (XI_AT(-104) KzObject_fn_10028140((void *)(&l_40), (uintptr_t)(&l_58), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t20 = (uint32_t)(*out_edx);
    d21 = xi_fr(pnx_fcw, ((double)l_58.f_0) + ((double)self->f_50));
    self->f_50 = (float)((float)d21);
    d22 = xi_fr(pnx_fcw, ((double)l_54.f_0) + ((double)self->f_54));
    self->f_54 = (float)((float)d22);
    d23 = xi_fr(pnx_fcw, ((double)l_50.f_0) + ((double)self->f_58));
    self->f_58 = (float)((float)d23);
    *out_edx = t20;
    t24 = YmCameraManager_MakeMatrix(-100, (uintptr_t)self, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t25 = (uint32_t)(*out_edx);
    *out_edx = t25;
    MathVector_Nop();
    t26 = 0u;
    t27 = (uint32_t)(*out_edx);
    *out_edx = t27;
    return t26;
}

#undef YmCameraManager_MakeMatrix
#undef l_10
#undef l_4
#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_rotate_around_target_z(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) YmCameraManager_YmCameraManager_rotate_around_target_z((struct o_1001ea00_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

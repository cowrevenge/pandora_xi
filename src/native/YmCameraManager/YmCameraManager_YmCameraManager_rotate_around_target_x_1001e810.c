/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e810 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_rotate_around_target_x_1001e810.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"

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
uint32_t YmCameraManager_YmCameraManager_rotate_around_target_x(struct o_1001e7d0_0 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct x_YmMcb l_40;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_50.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    t2 = YmCameraManager_MakeMatrix(-84, (uintptr_t)self, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (uint32_t)(*out_edx);
    l_54.f_0 = t2;
    *out_edx = t3;
    t4 = Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)t2, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    (XI_AT(-84) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&l_40), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_54.f_0 = (uintptr_t)(((struct o_10456db8 *)&g_10456d90.a_4[9]));
    l_58.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = t7;
    t8 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_4c), (struct o_10026eb0_1 *)(((struct o_10456db8 *)&g_10456d90.a_4[9])), &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    l_54.f_0 = (uintptr_t)(&l_4c);
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)(&l_4c));
    t10 = (*out_ecx);
    l_54.f_0 = 0u;
    l_58.f_0 = 0u;
    l_5c.f_0 = arg1;
    l_60.f_0 = (uintptr_t)(&l_4c);
    l_34.f_0 = 0u;
    l_24.f_0 = 0u;
    l_14.f_0 = 0u;
    l_4.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = arg1;
    t11 = Vec3_Set((struct o_10026e50_0 *)(&l_4c), arg1, 0u, 0u);
    t12 = (*out_edx);
    l_54.f_0 = (uintptr_t)(&l_4c);
    *out_edx = t12;
    t13 = (uint32_t)(XI_AT(-88) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_4c), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    d15 = xi_fr(pnx_fcw, ((double)l_4c.f_0) + ((double)self->f_44));
    self->f_44 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, ((double)l_48.f_0) + ((double)self->f_48));
    self->f_48 = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, ((double)l_44.f_0) + ((double)self->f_4c));
    self->f_4c = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, ((double)l_4c.f_0) + ((double)self->f_50));
    self->f_50 = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, ((double)l_48.f_0) + ((double)self->f_54));
    self->f_54 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, ((double)l_44.f_0) + ((double)self->f_58));
    self->f_58 = (float)((float)d20);
    *out_edx = t14;
    MathVector_Nop();
    t21 = 0u;
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
}

#undef YmCameraManager_MakeMatrix
#undef l_14
#undef l_24
#undef l_34
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_rotate_around_target_x(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YmCameraManager_YmCameraManager_rotate_around_target_x((struct o_1001e7d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

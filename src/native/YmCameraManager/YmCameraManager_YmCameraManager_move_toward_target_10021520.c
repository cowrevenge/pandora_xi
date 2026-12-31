/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021520 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_move_toward_target_10021520.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

/* not converted yet: Camera_SetTargetIfMoved */
#ifdef XI_JUDGE32
#include "Camera_SetTargetIfMoved_1001e780.h"
#ifdef XI_STACK
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t Camera_SetTargetIfMoved(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_SetTargetIfMoved(sp, ...) (Camera_SetTargetIfMoved)(__VA_ARGS__)
#endif
uint32_t YmCameraManager_YmCameraManager_move_toward_target(struct o_10021520_0 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1001e6d0_1 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_1001e6d0_1 l_10;
    uint32_t l_4;
#endif
    double d1;
    double d13;
    double d14;
    double d15;
    double d7;
    double d8;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t9;
    d1 = (double)arg_0xc;
    l_14 = in_esi;
    l_18 = in_edi;
    if (d1 == ((double)g_103295d8))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        edx = in_edx;
    }
    else
    {
        l_1c = arg1;
        *out_eax = arg1;
        *out_edx = in_edx;
        t2 = Camera_SetTargetIfMoved(-32, (uintptr_t)self, arg1, in_edi, in_esi, 0u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        l_1c = (uintptr_t)(&self->p_44);
        l_20 = (uintptr_t)(&self->p_50);
        *out_edx = t4;
        t5 = ((XI_AT(-36) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(&self->p_50), (uintptr_t)(&self->p_44), out_eax, out_ecx, out_edx)), (*out_eax));
        t6 = (uint32_t)(*out_edx);
        d7 = xi_fpop(pnx_st, pnx_top);
        d8 = (double)arg_0x8;
        if (d7 < d8)
        {
            eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx));
            edx = t6;
        }
        else
        {
            eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx));
            edx = t6;
            l_1c = (uintptr_t)(&self->p_44);
            l_20 = (uintptr_t)(&self->p_50);
            l_24 = (uintptr_t)(&l_10);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_10);
            t9 = (vec3_sub(&l_10, (struct o_1001e6d0_1 *)(&self->p_50), (struct o_1001e6d0_1 *)(&self->p_44), out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
            t10 = (uint32_t)(*out_ecx);
            l_4 = 0x3f800000u;
            l_28 = (uintptr_t)(&l_10);
            *out_ecx = t10;
            *out_edx = (uintptr_t)(&l_10);
            (YmCameraManager_fn_100274b0(&l_10, t9, 0u, pnx_st, pnx_top, 0u), 0u);
            t11 = (uint32_t)(*out_ecx);
            t12 = (*out_edx);
            l_2c = (uintptr_t)(&l_10);
            l_30 = (uintptr_t)(&self->p_44);
            d13 = (double)((float)xi_fr(pnx_fcw, ((double)l_10.f_0) * ((double)arg_0xc)));
            l_10.f_0 = (float)((float)d13);
            d14 = (double)((float)xi_fr(pnx_fcw, ((double)(*(&l_10.f_4))) * ((double)arg_0xc)));
            *(&l_10.f_4) = (float)((float)d14);
            d15 = (double)((float)xi_fr(pnx_fcw, ((double)(*(&l_10.f_8))) * ((double)arg_0xc)));
            *(&l_10.f_8) = (float)((float)d15);
            *out_eax = (uintptr_t)(&l_10);
            *out_edx = t12;
            t16 = (vec3_add_inplace((struct o_1001e6d0_1 *)(&self->p_44), &l_10), 0u);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef Camera_SetTargetIfMoved
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_move_toward_target(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) YmCameraManager_YmCameraManager_move_toward_target((struct o_10021520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

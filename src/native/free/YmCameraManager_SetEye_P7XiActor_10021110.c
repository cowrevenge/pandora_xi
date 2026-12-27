/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021110 */
#define XI_TYPED
#include "YmCameraManager_SetEye_P7XiActor_10021110.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

/* not converted yet: YmCameraManager_GetOwnViewCamera */
#ifdef XI_JUDGE32
#include "YmCameraManager_GetOwnViewCamera_10020ba0.h"
#ifdef XI_STACK
#define YmCameraManager_GetOwnViewCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (YmCameraManager_GetOwnViewCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define YmCameraManager_GetOwnViewCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (YmCameraManager_GetOwnViewCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void YmCameraManager_GetOwnViewCamera(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCameraManager_GetOwnViewCamera(sp, ...) (YmCameraManager_GetOwnViewCamera)(__VA_ARGS__)
#endif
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
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmCameraManager_SetEye_P7XiActor(struct o_10021110_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1001e7d0_1 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_1001e7d0_1 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_1001e7d0_1 *)(uintptr_t)(xi_my + (-12)))
#else
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    uintptr_t l_40;
    uintptr_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uint32_t l_2c;
    uintptr_t l_28;
    struct o_1001e7d0_1 l_24;
    struct o_1001e7d0_1 l_18;
    struct o_1001e7d0_1 l_c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d23;
    double d30;
    double d34;
    double d47;
    double d52;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    l_28 = in_ebx;
    if (g_10351220 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10351220;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        l_2c = in_esi;
        l_30 = in_edi;
        l_34 = (uintptr_t)(&l_18);
        l_38 = (uintptr_t)(&l_c);
        l_3c = arg1;
        *out_ebx = (uintptr_t)self;
        *out_edx = arg1;
        (YmCameraManager_GetOwnViewCamera(72, 0x0u, (uintptr_t)((struct o_10021110_14 *)(*out_ecx)), arg1, (uintptr_t)(&l_c), (uintptr_t)(&l_18), in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_ebp, in_ebx, edi, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        t1 = (uint32_t)(*out_edx);
        l_40 = (uintptr_t)(&self->p_50);
        l_44 = (uintptr_t)(&l_18);
        l_48 = (uintptr_t)(&l_24);
        *(uint32_t *)&g_10456d7c = 0x41000000u;
        g_10456d8c = 0u;
        *out_ecx = (uintptr_t)(&l_24);
        (vec3_sub(&l_24, &l_18, (struct o_1001e7d0_1 *)(&self->p_50), out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
        t2 = (uint32_t)(*out_ecx);
        l_4c = (uintptr_t)(&l_24);
        l_50 = (uintptr_t)(&l_24);
        *out_ecx = t2;
        *out_edx = (uintptr_t)(&l_24);
        t3 = sceVu0InnerProduct(&l_24, &l_24, pnx_st, pnx_top, 0u);
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        d6 = xi_fpop(pnx_st, pnx_top);
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(d6)), (double)g_10329a18, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t4;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d6)), (double)g_10329a18, (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t4;
            edx = t5;
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            t7 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t8 = (uint32_t)(*out_ecx);
            t9 = (*out_edx);
            d10 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t8;
            *out_edx = t9;
            xi_fpush(pnx_st, pnx_top, d10);
            t11 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t12 = (uint32_t)(*out_ecx);
            t13 = (uint32_t)(*out_edx);
            if (((int32_t)t11) <= 0)
            {
                ecx = t12;
                goto L_100211cf;
            }
            eax = t11;
            edx = t13;
            edi = 0u;
        L_10021193:;
            l_34 = 0x3e000000u;
            l_38 = (uintptr_t)(&l_24);
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)(&l_24);
            t14 = (vec3_scale_inplace(&l_24, 0x3e000000u, out_eax), (*out_eax));
            t15 = (*out_ecx);
            l_3c = (uintptr_t)(&l_24);
            l_40 = (uintptr_t)(&self->p_50);
            *out_edx = (uintptr_t)(&l_24);
            (vec3_add_inplace((struct o_1001e7d0_1 *)(&self->p_50), &l_24), 0u);
            t16 = (*out_edx);
            l_44 = (uintptr_t)(&self->p_50);
            l_48 = (uintptr_t)(&l_18);
            l_4c = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_18);
            *out_ecx = (uintptr_t)(&l_24);
            *out_edx = t16;
            t17 = (vec3_sub(&l_24, &l_18, (struct o_1001e7d0_1 *)(&self->p_50), out_eax, out_ecx, out_edx), (*out_eax));
            t18 = (uint32_t)(*out_ecx);
            t19 = (uint32_t)(*out_edx);
            *out_ecx = t18;
            *out_edx = t19;
            t20 = CTkInputCtrl_fn_10014cf0(t17, 0u, pnx_st, pnx_top, 0u);
            t21 = (uint32_t)(*out_ecx);
            t22 = (uint32_t)(*out_edx);
            d23 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t21;
            *out_edx = t22;
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t25 = (uint32_t)(*out_ecx);
            t26 = (uint32_t)(*out_edx);
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)t24))
            {
                eax = t24;
                edx = t26;
                edi = ((uint32_t)edi) + 1u;
                goto L_10021193;
            }
            ecx = t25;
        }
    L_100211cf:;
        l_34 = (uintptr_t)(&self->p_44);
        l_38 = (uintptr_t)(&l_c);
        l_3c = (uintptr_t)(&l_24);
        (vec3_sub(&l_24, &l_c, (struct o_1001e7d0_1 *)(&self->p_44), out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
        l_40 = (uintptr_t)(&l_24);
        l_44 = (uintptr_t)(&l_24);
        *out_ecx = (uintptr_t)(&l_24);
        *out_edx = (uintptr_t)(&l_24);
        t27 = sceVu0InnerProduct(&l_24, &l_24, pnx_st, pnx_top, 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        d30 = xi_fpop(pnx_st, pnx_top);
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(d30)), (double)g_10329a18, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            edx = t29;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d30)), (double)g_10329a18, (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t28;
            edx = t29;
            *out_ecx = ecx;
            *out_edx = edx;
            t31 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t32 = (*out_ecx);
            t33 = (*out_edx);
            d34 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t32;
            *out_edx = t33;
            xi_fpush(pnx_st, pnx_top, d34);
            t35 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t36 = (*out_ecx);
            t37 = (uint32_t)(*out_edx);
            if (((int32_t)t35) <= 0)
            {
                edx = t37;
                goto L_10021251;
            }
            ecx = t36;
            edx = t37;
            edi = 0u;
        L_10021215:;
            l_34 = 0x3e000000u;
            l_38 = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_24);
            *out_edx = (uint32_t)edx;
            t38 = (vec3_scale_inplace(&l_24, 0x3e000000u, out_eax), (*out_eax));
            t39 = (uint32_t)(*out_edx);
            l_3c = (uintptr_t)(&l_24);
            l_40 = (uintptr_t)(&self->p_44);
            *out_ecx = (uintptr_t)(&l_24);
            (vec3_add_inplace((struct o_1001e7d0_1 *)(&self->p_44), &l_24), 0u);
            t40 = (*out_ecx);
            l_44 = (uintptr_t)(&self->p_44);
            l_48 = (uintptr_t)(&l_c);
            l_4c = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_24);
            *out_ecx = t40;
            *out_edx = (uintptr_t)(&l_c);
            t41 = (vec3_sub(&l_24, &l_c, (struct o_1001e7d0_1 *)(&self->p_44), out_eax, out_ecx, out_edx), (*out_eax));
            t42 = (uint32_t)(*out_ecx);
            t43 = (uint32_t)(*out_edx);
            *out_ecx = t42;
            *out_edx = t43;
            t44 = CTkInputCtrl_fn_10014cf0(t41, 0u, pnx_st, pnx_top, 0u);
            t45 = (uint32_t)(*out_ecx);
            t46 = (uint32_t)(*out_edx);
            d47 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t45;
            *out_edx = t46;
            xi_fpush(pnx_st, pnx_top, d47);
            t48 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t49 = (uint32_t)(*out_ecx);
            t50 = (uint32_t)(*out_edx);
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)t48))
            {
                ecx = t49;
                edx = t50;
                edi = ((uint32_t)edi) + 1u;
                goto L_10021215;
            }
            edx = t50;
        }
    L_10021251:;
        t51 = YmCameraManager_MakeMatrix(-52, (uintptr_t)self, 0u, edi, edx, esi, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        d52 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)self->f_54));
        if (!(d52 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)t51 & 0xffff0000u) | ((uint16_t)xi_fsw(d52, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            esi = l_2c;
            edi = l_30;
            x0 = d52;
        }
        else
        {
            eax = ((uint32_t)t51 & 0xffff0000u) | ((uint16_t)xi_fsw(d52, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            esi = l_2c;
            edi = l_30;
            x0 = d52;
            x0 = -x0;
        }
        g_10456d78 = (float)x0;
    }
    *out_ebx = in_ebx;
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    return;
}

#undef YmCameraManager_GetOwnViewCamera
#undef YmCameraManager_MakeMatrix
#undef free_ftol_10311c6c
#undef l_18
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_SetEye_P7XiActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a8) YmCameraManager_SetEye_P7XiActor((struct o_10021110_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

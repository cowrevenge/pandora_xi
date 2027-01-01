/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4080 */
#define XI_TYPED
#include "YkMyroom_SetCamera_101d4080.h"
#include "Camera_SetPosition_1001e760.h"
#include "YkMyroom_fn_101d6030_101d6030.h"
#include "YmCameraManager_YmCameraManager_get_target_distance_1001ee30.h"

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
/* not converted yet: YmCameraManager_CloseUp */
#ifdef XI_JUDGE32
#include "YmCameraManager_CloseUp_1001ecb0.h"
#ifdef XI_STACK
#define YmCameraManager_CloseUp(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(YmCameraManager_CloseUp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define YmCameraManager_CloseUp(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(YmCameraManager_CloseUp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t YmCameraManager_CloseUp(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmCameraManager_CloseUp(sp, ...) (YmCameraManager_CloseUp)(__VA_ARGS__)
#endif
uintptr_t YkMyroom_SetCamera(struct o_10022380_0 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10014390_v713 l_30;
    struct o_10014390_v713 l_2c;
    struct o_10014390_v713 l_28;
    struct o_10014390_v713 l_20;
    struct o_10014390_v713 l_1c;
    struct o_10014390_v713 l_18;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d41;
    double d5;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c;
    double loc_20_f;
    uint32_t loc_28;
    double loc_28_f;
    uint32_t loc_30;
    double loc_30_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t18;
    uint32_t t2;
    uint32_t t22;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_10063b80_v85 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t9;
    double x0;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    if (arg1 == 0)
    {
        esi = (uintptr_t)((struct o_10014cf0_v5 *)g_104568fc)->f_50;
        goto L_101d40bf;
    }
    esi = (uintptr_t)((struct o_10014cf0_v5 *)g_104568fc)->f_50;
    t1 = *(uint32_t *)&((struct o_10023290_11 *)arg1)->f_34;
    *(uint32_t *)&l_30.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_10023290_11 *)arg1)->f_3c;
    *(uint32_t *)&l_28.f_0 = t2;
    if (self->f_24 != 0u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | self->f_24;
        edx = t2;
        loc_30 = t1;
        loc_28 = t2;
        x0 = (double)((struct o_10023290_11 *)arg1)->f_38;
        goto L_101d40b3;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | self->f_24;
    edx = t2;
    loc_30 = t1;
    loc_28 = t2;
    x0 = (double)((struct o_10023290_11 *)arg1)->f_38;
L_101d40cf:;
    *(uint32_t *)&l_2c.f_0 = 0xbe99999au;
L_101d40d7:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (YkMyroom_fn_101d6030(&pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    d5 = (double)l_30.f_0;
    if (!(d5 < (-((double)((struct o_101d4080_v22 *)t4)->f_0))))
    {
        eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, -((double)((struct o_101d4080_v22 *)t4)->f_0), (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t4;
        x0 = -((double)((struct o_101d4080_v22 *)t4)->f_0);
        loc_30_f = (double)l_30.f_0;
    }
    else
    {
        eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, -((double)((struct o_101d4080_v22 *)t4)->f_0), (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t4;
        x0 = -((double)((struct o_101d4080_v22 *)t4)->f_0);
        l_30.f_0 = (float)((float)((double)((float)x0)));
        loc_30_f = (double)((float)x0);
    }
    if ((xi_fsw(loc_30_f, (double)((struct o_101d4080_v34 *)ecx)->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_30_f, (double)((struct o_101d4080_v34 *)ecx)->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        *(uint32_t *)&l_30.f_0 = *(uint32_t *)&((struct o_101d4080_v34 *)ecx)->f_0;
        eax = *(uint32_t *)&((struct o_101d4080_v34 *)ecx)->f_0;
    }
    d6 = (double)l_28.f_0;
    d7 = -((double)((struct o_101d4080_v34 *)ecx)->f_8);
    if (!(d6 < d7))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = -((double)((struct o_101d4080_v34 *)ecx)->f_8);
        loc_28_f = (double)l_28.f_0;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = -((double)((struct o_101d4080_v34 *)ecx)->f_8);
        l_28.f_0 = (float)((float)((double)((float)x0)));
        loc_28_f = (double)((float)x0);
    }
    d8 = (double)((struct o_101d4080_v34 *)ecx)->f_8;
    if ((xi_fsw(loc_28_f, d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        t9 = *(uint32_t *)&((struct o_101d4080_v34 *)ecx)->f_8;
        *(uint32_t *)&l_28.f_0 = t9;
    }
    if (((uint32_t)((int8_t)self->f_24)) == 1u)
    {
        eax = ((uint32_t)((int8_t)self->f_24)) - 1u;
        *(uint32_t *)&l_1c.f_0 = 0xc0900000u;
        d15 = (double)((float)xi_fr(pnx_fcw, ((double)l_30.f_0) * ((double)g_1032d698)));
        l_20.f_0 = (float)((float)d15);
        d16 = (double)((float)xi_fr(pnx_fcw, ((double)l_28.f_0) - ((double)g_1032a3a0)));
        l_18.f_0 = (float)((float)d16);
        d17 = xi_fr(pnx_fcw, ((double)l_28.f_0) - ((double)g_1032a3a0));
        if (!(d17 < ((double)g_103384bc)))
        {
            loc_1c = 0xc0900000u;
        }
        else
        {
            loc_20_f = d15;
            *(uint32_t *)&l_18.f_0 = 0xc0a66666u;
            loc_1c = 0xc0900000u;
        }
    }
    else
    {
        eax = ((uint32_t)((int8_t)self->f_24)) - 1u;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            *(uint32_t *)&l_1c.f_0 = 0xc0900000u;
            d12 = (double)((float)xi_fr(pnx_fcw, ((double)l_30.f_0) * ((double)g_1032d698)));
            l_20.f_0 = (float)((float)d12);
            d13 = (double)((float)xi_fr(pnx_fcw, ((double)l_28.f_0) + ((double)g_1032a3a0)));
            l_18.f_0 = (float)((float)d13);
            d14 = xi_fr(pnx_fcw, ((double)l_28.f_0) + ((double)g_1032a3a0));
            if ((xi_fsw(d14, (double)g_103384c0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                loc_1c = 0xc0900000u;
            }
            else
            {
                loc_20_f = d12;
                *(uint32_t *)&l_18.f_0 = 0x40a66666u;
                loc_1c = 0xc0900000u;
            }
        }
        else
        {
            *(uint32_t *)&l_1c.f_0 = 0xc0a00000u;
            t10 = *(uint32_t *)&l_30.f_0;
            *(uint32_t *)&l_20.f_0 = t10;
            d11 = (double)((float)xi_fr(pnx_fcw, ((double)l_28.f_0) - ((double)g_1032a378)));
            l_18.f_0 = (float)((float)d11);
            loc_1c = 0xc0a00000u;
        }
    }
    t18 = *(uint32_t *)&((struct o_101d4080_v55 *)esi)->f_58;
    l_8.f_0 = t18;
    l_3c.f_0 = (uintptr_t)(&l_30);
    d19 = (double)((float)xi_fr(pnx_fcw, ((double)l_30.f_0) - ((double)((struct o_101d4080_v55 *)esi)->f_50)));
    l_30.f_0 = (float)((float)d19);
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)l_2c.f_0) - ((double)((struct o_101d4080_v55 *)esi)->f_54)));
    l_2c.f_0 = (float)((float)d20);
    d21 = (double)((float)xi_fr(pnx_fcw, ((double)l_28.f_0) - cow_bits2f(t18)));
    l_28.f_0 = (float)((float)d21);
    t22 = *(uint32_t *)&((struct o_101d4080_v55 *)esi)->f_4c;
    l_8.f_0 = t22;
    d23 = (double)((float)xi_fr(pnx_fcw, ((double)l_20.f_0) - ((double)((struct o_101d4080_v55 *)esi)->f_44)));
    l_20.f_0 = (float)((float)d23);
    d24 = (double)((float)xi_fr(pnx_fcw, d19 * ((double)g_1032b15c)));
    l_30.f_0 = (float)((float)d24);
    d25 = (double)((float)xi_fr(pnx_fcw, d20 * ((double)g_1032b15c)));
    l_2c.f_0 = (float)((float)d25);
    d26 = (double)((float)xi_fr(pnx_fcw, d21 * ((double)g_1032b15c)));
    l_28.f_0 = (float)((float)d26);
    d27 = (double)((float)xi_fr(pnx_fcw, d23 * ((double)g_1032b15c)));
    l_20.f_0 = (float)((float)d27);
    d28 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_1c) - ((double)((struct o_101d4080_v55 *)esi)->f_48)) * ((double)g_1032b15c)));
    l_1c.f_0 = (float)((float)d28);
    d29 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_18.f_0) - cow_bits2f(t22)) * ((double)g_1032b15c)));
    l_18.f_0 = (float)((float)d29);
    d30 = (double)((float)xi_fr(pnx_fcw, d24 + ((double)((struct o_101d4080_v55 *)esi)->f_50)));
    l_30.f_0 = (float)((float)d30);
    d31 = (double)((float)xi_fr(pnx_fcw, d25 + ((double)((struct o_101d4080_v55 *)esi)->f_54)));
    l_2c.f_0 = (float)((float)d31);
    d32 = (double)((float)xi_fr(pnx_fcw, d26 + ((double)((struct o_101d4080_v55 *)esi)->f_58)));
    l_28.f_0 = (float)((float)d32);
    d33 = (double)((float)xi_fr(pnx_fcw, d27 + ((double)((struct o_101d4080_v55 *)esi)->f_44)));
    l_20.f_0 = (float)((float)d33);
    d34 = (double)((float)xi_fr(pnx_fcw, d28 + ((double)((struct o_101d4080_v55 *)esi)->f_48)));
    l_1c.f_0 = (float)((float)d34);
    d35 = (double)((float)xi_fr(pnx_fcw, d29 + ((double)((struct o_101d4080_v55 *)esi)->f_4c)));
    l_18.f_0 = (float)((float)d35);
    *out_edx = (uintptr_t)(&l_30);
    Camera_SetTargetIfMoved(-64, (uintptr_t)((struct o_101d4080_v55 *)esi), (uintptr_t)(&l_30), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &reg_ecx, out_edx);
    t36 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t36;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (Camera_SetPosition((uintptr_t)((struct o_101d4080_v55 *)esi), (uintptr_t)(&l_20), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = YmCameraManager_YmCameraManager_get_target_distance((struct o_1001e7d0_0 *)((struct o_101d4080_v55 *)esi), (*out_eax), pnx_st, pnx_top, pnx_fcw);
    t40 = (*out_edx);
    d41 = xi_fpop(pnx_st, pnx_top);
    if (self->f_24 != 0u)
    {
        eax = ((uint32_t)t39 & 0xffffff00u) | self->f_24;
    }
    else
    {
        eax = ((uint32_t)t39 & 0xffffff00u) | self->f_24;
        edx = t40;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t42 = (YkMyroom_fn_101d6030(&pnx_callee_eax, &reg_ecx, out_edx), ((struct o_10063b80_v85 *)pnx_callee_eax));
        }
        t43 = (*out_edx);
        t44 = t42->f_4;
        l_3c.f_0 = t44;
        t45 = YmCameraManager_CloseUp(-64, (uintptr_t)((struct o_101d4080_v55 *)esi), reg_ebx, (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t44), pnx_st, pnx_top, pnx_fcw, &reg_ecx, out_edx);
        eax = t45;
    }
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    return eax;
L_101d40b3:;
    d3 = (double)((float)xi_fr(pnx_fcw, x0 - ((double)g_1032b15c)));
    l_2c.f_0 = (float)((float)d3);
    goto L_101d40d7;
L_101d40bf:;
    *(uint32_t *)&l_30.f_0 = 0u;
    *(uint32_t *)&l_28.f_0 = 0u;
    eax = arg1;
    edx = in_edx;
    loc_30 = 0u;
    loc_28 = 0u;
    goto L_101d40cf;
    return 0u;
}

#undef Camera_SetTargetIfMoved
#undef YmCameraManager_CloseUp
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_SetCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) YkMyroom_SetCamera((struct o_10022380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))

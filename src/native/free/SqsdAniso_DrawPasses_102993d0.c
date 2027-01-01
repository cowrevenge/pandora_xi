/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102993d0 */
#define XI_TYPED
#include "SqsdAniso_DrawPasses_102993d0.h"
#include "SqIOHooks_CallHook40_10291310.h"
#include "SqgxContext_SetMultiplyAdd_102827f0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Sqgx_IncCounter_102a3790.h"
#include "Sqgx_ResetCounter_102a3780.h"
#include "SqsdAniso_DrawPasses_inner_step_1029c480.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxAlphaTest_10282410.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendTrsp_10282bb0.h"
#include "sqgxTextureSet_10281c40.h"

/* not converted yet: sqgxTextureDecal */
#ifdef XI_JUDGE32
#include "sqgxTextureDecal_10281c70.h"
#define sqgxTextureDecal(a0) ((uintptr_t)(uint32_t)(sqgxTextureDecal)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t sqgxTextureDecal(uintptr_t);
#endif
/* not converted yet: sqgxTextureClut */
#ifdef XI_JUDGE32
#include "sqgxTextureClut_10281d80.h"
#define sqgxTextureClut(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(sqgxTextureClut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t sqgxTextureClut(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#ifdef XI_STACK
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_SelectShaderMode(sp, ...) (sqgxContext_SelectShaderMode)(__VA_ARGS__)
#endif
/* not converted yet: Texture_CreateEntry */
#ifdef XI_JUDGE32
#include "Texture_CreateEntry_10298e30.h"
#ifdef XI_STACK
#define Texture_CreateEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(Texture_CreateEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define Texture_CreateEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(Texture_CreateEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t Texture_CreateEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Texture_CreateEntry(sp, ...) (Texture_CreateEntry)(__VA_ARGS__)
#endif
/* not converted yet: SqsdPassTest_TestSeparationHalf */
#ifdef XI_JUDGE32
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#ifdef XI_STACK
#define SqsdPassTest_TestSeparationHalf(sp, a0, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqsdPassTest_TestSeparationHalf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define SqsdPassTest_TestSeparationHalf(sp, a0, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqsdPassTest_TestSeparationHalf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t SqsdPassTest_TestSeparationHalf(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SqsdPassTest_TestSeparationHalf(sp, ...) (SqsdPassTest_TestSeparationHalf)(__VA_ARGS__)
#endif
void SqsdAniso_DrawPasses(struct o_102993d0_0 *arg1, struct o_102993d0_t3 **arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_101768a0_v76 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_101768a0_v76 l_24;
    struct o_10014390_v713 l_18;
    struct o_10014390_v713 l_14;
    struct o_10014390_v713 l_10;
    struct o_10014390_v713 l_c;
    struct o_10014390_v713 l_8;
    struct o_10014390_v713 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_38;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102993d0_t3 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uint32_t t42;
    uintptr_t t43;
    struct o_10298e30_v72 *t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    if (arg1->f_50 == 0u)
    {
        goto L_1029961e;
    }
    if (((uint32_t)arg1->f_4c & 2u) == 0u)
    {
        ecx = arg1->f_4c;
        goto L_102993fb;
    }
    ecx = arg1->f_4c;
    if (((uint32_t)ecx & 4u) != 0u)
    {
        goto L_1029961e;
    }
L_102993fb:;
    if ((*arg2)->f_0 != 0xa000bu)
    {
        eax = (uintptr_t)(*arg2);
        ebx = (uintptr_t)((struct o_102993d0_t3 *)eax)->f_34;
    }
    else
    {
        eax = (uintptr_t)(*arg2);
        ebx = 0u;
    }
    if (((uint32_t)ecx) == 0u)
    {
        edx = in_edx;
        goto L_1029942b;
    }
    l_38.f_0 = (uintptr_t)((struct o_1005e040_6 *)eax);
    *out_eax = (uintptr_t)((struct o_1005e040_6 *)eax);
    *out_ecx = (uint32_t)ecx;
    t1 = ((uint32_t)SqsdPassTest_TestSeparationHalf(-60, (*out_esi), (uintptr_t)((struct o_1005e040_6 *)eax), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t2 = (*out_ecx);
    if (t1 != 2u)
    {
        ecx = t2;
        edx = (uint32_t)(((int32_t)t1) >> 0x1fu);
        goto L_1029942b;
    }
    ecx = t2;
    edx = (uint32_t)(((int32_t)t1) >> 0x1fu);
    if (((uint32_t)edx) == 0u)
    {
        goto L_1029961e;
    }
L_1029942b:;
    if (arg1->f_58 != 0u)
    {
        if (arg1->f_0 != 0xa000bu)
        {
            if (((struct o_100e87c0_v230 *)ebx) != 0)
            {
                if (((struct o_100e87c0_v230 *)ebx)->f_64 == 0u)
                {
                    eax = ((struct o_100e87c0_v230 *)ebx)->f_64;
                    l_38.f_0 = (uintptr_t)(*arg2);
                    *out_ecx = (uintptr_t)arg2;
                    *out_edx = (uintptr_t)(*arg2);
                    t3 = *arg2;
                    (XI_AT(-60) SqIOHooks_CallHook40((*out_edx), (uintptr_t)t3));
                    t4 = (*out_ecx);
                    t5 = (*out_edx);
                    ecx = t4;
                    edx = t5;
                }
            }
        }
    }
    if (((uint32_t)arg1->f_4c & 2u) == 0u)
    {
        eax = arg1->f_4c;
        edi = 0u;
    }
    else
    {
        eax = arg1->f_4c;
        edi = 0x4000u;
    }
    if (((uint32_t)eax & 4u) != 0u)
    {
        edi = edi | 0x8000u;
    }
    l_38.f_0 = (uintptr_t)(&arg1->a_14[0]);
    *out_ecx = ecx;
    *out_edx = edx;
    ((XI_AT(-60) SqgxLighting_ApplyLighting((struct o_102a34f0_0 *)(&arg1->a_14[0]), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (arg1->f_60 == 0)
    {
        ecx = t6;
        edx = t7;
        l_38.f_0 = 0u;
        t19 = (edi & 0xffffff00u) | ((uint8_t)(edi | 2u));
        l_3c.f_0 = t19;
        *out_ecx = ecx;
        *out_edx = edx;
        (sqgxContext_SelectShaderMode(-64, t19, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    }
    else
    {
        eax = (uintptr_t)arg1->f_60;
        edx = t7;
        t8 = ((struct o_102993d0_v78 *)eax)->f_14;
        l_38.f_0 = t8;
        *out_ecx = t8;
        sqgxTextureSet(t8);
        t9 = (*out_ecx);
        t10 = arg1->f_60->f_18;
        l_3c.f_0 = t10;
        *out_eax = t10;
        *out_ecx = t9;
        *out_edx = (uintptr_t)arg1->f_60;
        t11 = (uintptr_t)arg1->f_60;
        t12 = sqgxTextureClut(t10, (*out_eax), out_ecx, out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        l_40.f_0 = 0u;
        *out_edx = t14;
        t15 = sqgxTextureDecal(0u);
        t16 = (*out_edx);
        l_44.f_0 = 0u;
        l_48.f_0 = (uint32_t)(edi | 6u);
        (sqgxContext_SelectShaderMode(-76, edi | 6u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        if (arg1->f_60->f_1c->f_24 == 2u)
        {
            eax = arg1->f_60->f_1c->f_24;
            ecx = (uintptr_t)arg1->f_60->f_1c;
            edx = (uintptr_t)arg1->f_60;
            goto L_102994c3;
        }
        eax = arg1->f_60->f_1c->f_24;
        ecx = (uintptr_t)arg1->f_60->f_1c;
        edx = (uintptr_t)arg1->f_60;
        if (((uint32_t)eax) == 4u)
        {
            goto L_102994c3;
        }
        if (((struct o_10290b80_v121 *)ecx)->f_30 != 4u)
        {
            goto L_102994d8;
        }
    L_102994c3:;
        *out_ecx = ecx;
        {
            *out_edx = edx;
            sqgxBlendTrsp((*out_eax), out_ecx, out_edx);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
L_102994d8:;
    if (arg1->f_54 == 0u)
    {
        eax = arg1->f_54;
    }
    else
    {
        eax = arg1->f_54;
        l_38.f_0 = 0x5fu;
        l_3c.f_0 = 1u;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t22 = sqgxAlphaTest(1u, 0x5fu, (uint32_t)(*out_eax), out_ecx, out_edx);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    Sqgx_IncCounter();
    t25 = 0u;
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_38.f_0 = 0u;
    *out_edx = t27;
    t28 = sqgxTextureDecal(0u);
    t29 = (*out_edx);
    t30 = *(uint32_t *)&arg1->f_3c;
    l_3c.f_0 = t30;
    *out_ecx = t30;
    {
        *out_edx = t29;
        SqgxContext_SetMultiplyAdd((*out_eax), out_ecx, out_edx);
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (*out_edx);
    if (arg1->f_64 != 0)
    {
        eax = (uintptr_t)arg1->f_64;
        ecx = t31;
        edx = t32;
    }
    else
    {
        eax = (uintptr_t)arg1->f_64;
        d33 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_28) * ((double)arg1->f_34)));
        l_c.f_0 = (float)((float)d33);
        d34 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_2c) * ((double)arg1->f_34)));
        l_8.f_0 = (float)((float)d34);
        d35 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_30) * ((double)arg1->f_34)));
        l_4.f_0 = (float)((float)d35);
        d36 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_28) * ((double)arg1->f_38)));
        l_18.f_0 = (float)((float)d36);
        d37 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_2c) * ((double)arg1->f_38)));
        l_14.f_0 = (float)((float)d37);
        d38 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_30) * ((double)arg1->f_38)));
        l_10.f_0 = (float)((float)d38);
        if (arg1->f_48 == 0u)
        {
            t42 = *(uint32_t *)&arg1->f_3c;
            *(uint32_t *)&l_24.f_0 = t42;
            *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_4)->f_0 = t42;
            *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_8)->f_0 = t42;
        }
        else
        {
            d39 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_28) * ((double)arg1->f_3c)));
            l_24.f_0 = (float)((float)d39);
            d40 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_2c) * ((double)arg1->f_3c)));
            ((struct o_10014390_v713 *)&l_24.p_4)->f_0 = (float)((float)d40);
            d41 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_30) * ((double)arg1->f_3c)));
            ((struct o_10014390_v713 *)&l_24.p_8)->f_0 = (float)((float)d41);
        }
        l_38.f_0 = (uintptr_t)(&l_24);
        l_3c.f_0 = (uintptr_t)(&l_18);
        l_40.f_0 = (uintptr_t)(&l_c);
        t43 = arg1->f_40;
        l_44.f_0 = t43;
        l_48.f_0 = 0x80u;
        *out_eax = (uintptr_t)(&l_18);
        *out_ecx = (uintptr_t)(&l_c);
        *out_edx = t43;
        t44 = ((struct o_10298e30_v72 *)Texture_CreateEntry(-76, (uintptr_t)((struct o_10014390_v713 *)(*out_ecx)), (uintptr_t)(&l_18), (uintptr_t)(&l_24), 0x80u, t43, (uintptr_t)(&l_c), (*out_ebp), (uint32_t)(*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        t45 = (*out_ecx);
        t46 = (uint32_t)(*out_edx);
        arg1->f_64 = (struct o_n18783 *)t44;
        eax = (uintptr_t)t44;
        ecx = t45;
        edx = t46;
    }
    l_38.f_0 = 0u;
    l_3c.f_0 = (uint32_t)(edi | 0x100000u);
    *out_edx = edx;
    (sqgxContext_SelectShaderMode(-64, edi | 0x100000u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t47 = (*out_edx);
    t48 = arg1->f_64->f_14;
    l_40.f_0 = t48;
    *out_eax = (uintptr_t)arg1->f_64;
    *out_ecx = t48;
    *out_edx = t47;
    t49 = (uintptr_t)arg1->f_64;
    t50 = sqgxTextureSet(t48);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    l_44.f_0 = 0xffffffffu;
    *out_ecx = t51;
    *out_edx = t52;
    sqgxTextureClut(0xffffffffu, (*out_eax), out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (arg1->f_58 == 0u)
    {
        eax = arg1->f_58;
        ecx = t53;
        edx = t54;
        goto L_102995df;
    }
    eax = arg1->f_58;
    ecx = t53;
    edx = t54;
    if (((uint32_t)eax) != 1u)
    {
        goto L_102995da;
    }
    l_38.f_0 = 0u;
    loc_38 = 0u;
L_102995e1:;
    *out_ecx = ecx;
    (SqsdAniso_DrawPasses_inner_step(loc_38, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t55 = (*out_ecx);
    ecx = t55;
L_102995e9:;
    l_38.f_0 = 4u;
    l_3c.f_0 = (uintptr_t)(*arg2);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)arg2;
    (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (arg1->f_54 == 0u)
    {
        eax = arg1->f_54;
        ecx = t56;
        edx = t57;
    }
    else
    {
        eax = arg1->f_54;
        ecx = t56;
        edx = t57;
        l_38.f_0 = 0u;
        l_3c.f_0 = 0u;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t58 = sqgxAlphaTest(0u, 0u, (uint32_t)(*out_eax), out_ecx, out_edx);
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = t58;
        ecx = t59;
        edx = t60;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t61 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t63;
    *out_eax = (Sqgx_ResetCounter(&pnx_callee_eax), pnx_callee_eax);
    return;
L_102995da:;
    if (((uint32_t)eax) != 2u)
    {
        goto L_102995e9;
    }
L_102995df:;
    l_38.f_0 = 1u;
    loc_38 = 1u;
    goto L_102995e1;
L_1029961e:;
    return;
}

#undef sqgxTextureDecal
#undef sqgxTextureClut
#undef sqgxContext_SelectShaderMode
#undef Texture_CreateEntry
#undef SqsdPassTest_TestSeparationHalf
#undef l_10
#undef l_14
#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdAniso_DrawPasses(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) SqsdAniso_DrawPasses((struct o_102993d0_0 *)(uintptr_t)(a0), (struct o_102993d0_t3 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102997c0 */
#define XI_TYPED
#include "SqsdCartoon_Draw_102997c0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Texture_BindFromObject_10298c70.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendSub_10282930.h"
#include "sqgxPassAdd_10283f90.h"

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
void SqsdCartoon_Draw(uint32_t pnx_entry, struct o_102997c0_1 *arg1, struct o_1005e040_6 **arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1005e040_6 *t1;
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
    struct o_102997c0_v71 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    void *t4;
    struct o_102997c0_v71 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102997d1;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102997d9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102997e2;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102997e6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102997ef;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102997f8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10299804;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029980e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10299815;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029981f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10299828;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10299834;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029983e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10299845;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029984f;
        default:
            break;
    }
    if (arg1->f_54 == 0u)
    {
        eax = arg1->f_54;
        edx = in_edx;
        goto L_102997e6;
    }
E_102997d1:;
    *out_eax = (uintptr_t)(*arg2);
    t1 = *arg2;
    t2 = SqsdPassTest_TestSeparationHalf(-16, (*out_esi), (uintptr_t)t1, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    eax = t2;
E_102997d9:;
    if (eax != 2u)
    {
        edx = (uint32_t)(((int32_t)eax) >> 0x1fu);
        goto L_102997e6;
    }
    edx = (uint32_t)(((int32_t)eax) >> 0x1fu);
E_102997e2:;
    if (edx == 0)
    {
        goto L_1029984f;
    }
L_102997e6:;
E_102997e6:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg1->a_14[0]);
    t3 = ((XI_AT(-16) SqgxLighting_ApplyLighting((struct o_102a34f0_0 *)(&arg1->a_14[0]), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t4 = ((void *)(*out_ecx));
    eax = t3;
    ecx = (uintptr_t)t4;
E_102997ef:;
    t5 = arg1->f_50;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)t5;
    {
        l_c.f_0 = (uintptr_t)(&arg1->a_14[0]);
        l_8.f_0 = in_edi;
        t6 = (Texture_BindFromObject(((void *)(*out_ecx)), (*out_eax), (*out_edx), (uintptr_t)t5, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102997f8:;
    *out_ecx = ecx;
    *out_edx = edx;
    (sqgxContext_SelectShaderMode(-28, 0x10000u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
E_10299804:;
    *out_eax = (uintptr_t)(*arg2);
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (uintptr_t)(*arg2);
    t12 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_1029980e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = sqgxPassAdd(2u, (*out_eax), out_ecx, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10299815:;
    *out_eax = eax;
    {
        *out_edx = edx;
        t18 = sqgxBlendSub((*out_eax), out_ecx, out_edx);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1029981f:;
    t20 = arg1->f_4c;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t20;
    *out_edx = edx;
    {
        l_28.f_0 = 0x3f800000u;
        l_24.f_0 = 2u;
        t21 = (Texture_BindFromObject((void *)((struct o_102997c0_v71 *)(*out_ecx)), (*out_eax), (*out_edx), (uintptr_t)t20, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10299828:;
    *out_eax = eax;
    *out_ecx = ecx;
    t24 = (sqgxContext_SelectShaderMode(-56, 0x800000u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
E_10299834:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(*arg2);
    t26 = (uintptr_t)(*arg2);
    t27 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_1029983e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t30 = sqgxPassAdd(0xfffffffeu, (*out_eax), out_ecx, out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_10299845:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = sqgxBlendOff(eax, out_ecx, out_edx);
    return;
L_1029984f:;
E_1029984f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sqgxContext_SelectShaderMode
#undef SqsdPassTest_TestSeparationHalf
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdCartoon_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) SqsdCartoon_Draw(((a0) == 0x102997d1u ? 1u : (a0) == 0x102997d9u ? 2u : (a0) == 0x102997e2u ? 3u : (a0) == 0x102997e6u ? 4u : (a0) == 0x102997efu ? 5u : (a0) == 0x102997f8u ? 6u : (a0) == 0x10299804u ? 7u : (a0) == 0x1029980eu ? 8u : (a0) == 0x10299815u ? 9u : (a0) == 0x1029981fu ? 10u : (a0) == 0x10299828u ? 11u : (a0) == 0x10299834u ? 12u : (a0) == 0x1029983eu ? 13u : (a0) == 0x10299845u ? 14u : (a0) == 0x1029984fu ? 15u : 0u), (struct o_102997c0_1 *)(uintptr_t)(a1), (struct o_1005e040_6 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

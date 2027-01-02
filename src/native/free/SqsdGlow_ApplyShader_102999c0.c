/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102999c0 */
#define XI_TYPED
#include "SqsdGlow_ApplyShader_102999c0.h"
#include "SqgxContext_SetViewportVec4_10283990.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"

uintptr_t SqsdGlow_ApplyShader(struct o_102999c0_0 *arg1, struct o_102993d0_v15 *arg2, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_n22991 *)(uintptr_t)(xi_my + (-40)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_n22991 l_28;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_34.f_0 = in_esi;
    l_18.f_0 = 0x40800000u;
    l_14.f_0 = 0x41800000u;
    l_10.f_0 = 0x43800000u;
    l_c.f_0 = 0x47800000u;
    l_8.f_0 = 0x4f800005u;
    l_4.f_0 = 0x5f7fffd8u;
    if (arg1->f_60 == 0u)
    {
        goto L_10299a1d;
    }
    l_38.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)arg2;
    t1 = (uint32_t)(XI_AT(-60) SqsdPassTest_TestSeparationHalf((*out_esi), (uintptr_t)arg2, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    if (t1 != 2u)
    {
        goto L_10299a1d;
    }
    eax = t1;
    edx = (uint32_t)(((int32_t)t1) >> 0x1fu);
    if (edx != 0u)
    {
        goto L_10299a1d;
    }
    *out_esi = l_34.f_0;
    return eax & 0xffffff00u;
L_10299a1d:;
    t2 = arg1->f_5c;
    l_30.f_0 = t2;
    if ((t2 | ((uint32_t)(((int32_t)arg1->f_5c) >> 0x1fu))) == 0u)
    {
        eax = t2;
        ecx = t2 | ((uint32_t)(((int32_t)arg1->f_5c) >> 0x1fu));
        loc_30 = t2;
        x0 = (double)arg1->f_58;
    }
    else
    {
        eax = t2;
        ecx = t2 | ((uint32_t)(((int32_t)arg1->f_5c) >> 0x1fu));
        edx = (uint32_t)(((int32_t)arg1->f_5c) >> 0x1fu);
        loc_30 = t2;
        x0 = (double)arg1->f_58;
        if (edx != 0u)
        {
            goto L_10299a37;
        }
        if (eax < 6u)
        {
            goto L_10299a48;
        }
    L_10299a37:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 6u;
        eax = 6u;
        loc_30 = 6u;
    L_10299a48:;
        x0 = xi_fr(pnx_fcw, x0 * ((double)((float *)&l_28.f_c)[(int32_t)eax]));
    }
    l_38.f_0 = (uintptr_t)(&l_28);
    d3 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)arg1->f_4c)));
    l_28.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)arg1->f_50)));
    ((struct o_10005a40_v6653 *)&l_28.p_4)->f_0 = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)arg1->f_54)));
    ((struct o_10005a40_v6653 *)&l_28.p_8)->f_0 = (float)((float)d5);
    ((float *)&l_28.f_c)[0] = (float)((float)((double)((float)((double)((int32_t)loc_30)))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_28);
    SqgxContext_SetViewportVec4((struct o_10283990_0 *)(&l_28));
    t6 = 0u;
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    l_3c.f_0 = 0u;
    l_40.f_0 = 0x400000u;
    t9 = ((XI_AT(-68) sqgxContext_SelectShaderMode(0x400000u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return ((uint32_t)t9 & 0xffffff00u) | ((uint8_t)((uint32_t)t9 | 0xffu));
}

#undef l_10
#undef l_14
#undef l_18
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdGlow_ApplyShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a3) SqsdGlow_ApplyShader((struct o_102999c0_0 *)(uintptr_t)(a0), (struct o_102993d0_v15 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

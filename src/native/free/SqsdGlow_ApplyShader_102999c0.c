/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102999c0 */
#define XI_TYPED
#include "SqsdGlow_ApplyShader_102999c0.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"

/* not converted yet: SqgxContext_SetViewportVec4 */
#ifdef XI_JUDGE32
#include "SqgxContext_SetViewportVec4_10283990.h"
#define SqgxContext_SetViewportVec4(a0) (SqgxContext_SetViewportVec4)((uint32_t *)(uintptr_t)(a0))
#else
extern void SqgxContext_SetViewportVec4(uintptr_t);
#endif
/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#define sqgxContext_SelectShaderMode(a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t SqsdGlow_ApplyShader(struct o_102999c0_0 *arg1, struct o_102999c0_1 *arg2, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t l_40;
    uint32_t l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    struct o_n5134 l_28;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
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
    l_34 = in_esi;
    l_18 = 0x40800000u;
    l_14 = 0x41800000u;
    l_10 = 0x43800000u;
    l_c = 0x47800000u;
    l_8 = 0x4f800005u;
    l_4 = 0x5f7fffd8u;
    if (arg1->f_60 == 0u)
    {
        goto L_10299a1d;
    }
    l_38 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)arg2;
    t1 = (SqsdPassTest_TestSeparationHalf((uintptr_t)arg2, (uintptr_t)arg2, pnx_st, pnx_top, 0u, out_ecx, out_edx), 0u);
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
    *out_esi = l_34;
    return eax & 0xffffff00u;
L_10299a1d:;
    t2 = arg1->f_5c;
    l_30 = t2;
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
        l_2c = 0u;
        l_30 = 6u;
        eax = 6u;
        loc_30 = 6u;
    L_10299a48:;
        x0 = xi_fr(pnx_fcw, x0 * ((double)((float *)&l_28.p_c)[(int32_t)eax]));
    }
    l_38 = (uintptr_t)(&l_28);
    d3 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)arg1->f_4c)));
    l_28.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)arg1->f_50)));
    *((float *)&l_28.p_4) = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)arg1->f_54)));
    *((float *)&l_28.p_8) = (float)((float)d5);
    ((float *)&l_28.p_c)[0] = (float)((float)((double)((float)((double)((int32_t)loc_30)))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_28);
    t6 = (SqgxContext_SetViewportVec4((uintptr_t)(&l_28)), 0u);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    l_3c = 0u;
    l_40 = 0x400000u;
    t9 = (sqgxContext_SelectShaderMode(0x400000u, 0u, out_eax, out_ecx, out_edx), (*out_eax));
    return ((uint32_t)t9 & 0xffffff00u) | ((uint8_t)((uint32_t)t9 | 0xffu));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdGlow_ApplyShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) SqsdGlow_ApplyShader((struct o_102999c0_0 *)(uintptr_t)(a0), (struct o_102999c0_1 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))

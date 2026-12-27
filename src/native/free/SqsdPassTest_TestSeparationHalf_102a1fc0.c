/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1fc0 */
#define XI_TYPED
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "SqVec_Length_102746e0.h"

/* not converted yet: SqgxContext_TestClipBounds */
#ifdef XI_JUDGE32
#include "SqgxContext_TestClipBounds_10284020.h"
#define SqgxContext_TestClipBounds(a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(SqgxContext_TestClipBounds)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t SqgxContext_TestClipBounds(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
void SqsdPassTest_TestSeparationHalf(uintptr_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    float l_18;
    float l_14;
    float l_10;
    struct o_10063b50_r l_c;
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d2;
    double d3;
    double d7;
    double d8;
    uint32_t t10;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t9;
    l_1c = in_esi;
    l_20 = (uintptr_t)(&l_18);
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102a1fc0_2 *)arg_0x4)->f_14) - ((double)((struct o_102a1fc0_2 *)arg_0x4)->f_20)));
    l_18 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102a1fc0_2 *)arg_0x4)->f_18) - ((double)((struct o_102a1fc0_2 *)arg_0x4)->f_24)));
    l_14 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102a1fc0_2 *)arg_0x4)->f_1c) - ((double)((struct o_102a1fc0_2 *)arg_0x4)->f_28)));
    l_10 = (float)((float)d3);
    *out_ecx = (uintptr_t)(&l_18);
    t4 = (uintptr_t)((struct o_102a1fc0_2 *)arg_0x4);
    t5 = SqVec_Length((struct o_10063b50_r *)(&l_18), (*out_edx), pnx_st, pnx_top, 0u, out_edx);
    t6 = (*out_ecx);
    d7 = xi_fpop(pnx_st, pnx_top);
    l_24 = (uintptr_t)(&l_c);
    l_28 = (uint32_t)((uint32_t)t4 + 0x14u);
    d8 = xi_fr(pnx_fcw, d7 * ((double)g_10329a08));
    arg_0x4 = xi_as_u32((float)((float)d8));
    *out_edx = (uintptr_t)(&l_c);
    (SqBounds_GetCenter((uint32_t)t4 + 0x14u, (struct o_1001e6d0_1 *)(&l_c), pnx_st, pnx_top, 0u), 0u);
    t9 = (*out_edx);
    t10 = (uint32_t)arg_0x4;
    l_2c = t10;
    l_30 = (uintptr_t)(&l_c);
    ((uint32_t)SqgxContext_TestClipBounds((uintptr_t)(&l_c), t10, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdPassTest_TestSeparationHalf(a0, a1, a2, a3, a4, a5, a6, a7) SqsdPassTest_TestSeparationHalf((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

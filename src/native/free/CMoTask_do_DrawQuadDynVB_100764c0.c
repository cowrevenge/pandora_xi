/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100764c0 */
#define XI_TYPED
#include "CMoTask_do_DrawQuadDynVB_100764c0.h"

/* not converted yet: CMoTask_DrawQuadDynVB */
#ifdef XI_JUDGE32
#include "CMoTask_DrawQuadDynVB_10076520.h"
#define CMoTask_DrawQuadDynVB(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (CMoTask_DrawQuadDynVB)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
extern void CMoTask_DrawQuadDynVB(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t CMoTask_do_DrawQuadDynVB(struct o_10075ff0_0 *self, uint32_t arg4, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    struct o_101f7300_v2 l_20;
    struct o_101f7300_v2 l_10;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_10.f_0 = arg1;
    *((uint32_t *)&l_10.p_4) = arg2;
    *((uint32_t *)&l_10.p_8) = arg3;
    *((uint32_t *)&l_10.p_c) = arg4;
    l_20.f_0 = arg1;
    *((uint32_t *)&l_20.p_4) = arg2;
    *((uint32_t *)&l_20.p_8) = arg3;
    *((uint32_t *)&l_20.p_c) = arg4;
    l_24 = arg9;
    l_28 = (uintptr_t)(&l_20);
    l_2c = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_20);
    t1 = (CMoTask_DrawQuadDynVB((uintptr_t)self, (uintptr_t)(&l_10), (uintptr_t)(&l_20), arg9, 0u, 0u, (*out_edx), 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_do_DrawQuadDynVB(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CMoTask_do_DrawQuadDynVB((struct o_10075ff0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

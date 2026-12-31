/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc3a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_a_102bc3a0.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_float_math_routine */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#ifdef XI_STACK
#define sqshQuadMeshCalcVertexIndices_float_math_routine(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqshQuadMeshCalcVertexIndices_float_math_routine)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9)))
#else
#define sqshQuadMeshCalcVertexIndices_float_math_routine(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqshQuadMeshCalcVertexIndices_float_math_routine)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9)))
#endif
#else
extern uintptr_t sqshQuadMeshCalcVertexIndices_float_math_routine(uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t);
#define sqshQuadMeshCalcVertexIndices_float_math_routine(sp, ...) (sqshQuadMeshCalcVertexIndices_float_math_routine)(__VA_ARGS__)
#endif
uintptr_t sqshQuadMeshCalcVertexIndices_float_math_routine_a(uint32_t arg4, struct o_1001e6d0_1 *arg5, uintptr_t arg2, uintptr_t arg3, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n18699 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_n18699 *)(uintptr_t)(xi_my + (-32)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_44;
    uintptr_t l_40;
    uint32_t l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    struct o_n18699 l_30;
    struct o_n18699 l_20;
    float l_8;
#endif
    double d2;
    double d3;
    double d4;
    uintptr_t eax = 0u;
    uint32_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    double x0;
    double x1;
    double x2;
    l_34 = in_esi;
    l_38 = (uintptr_t)(&l_30);
    l_3c = (uint32_t)arg2;
    *out_ecx = arg2;
    (sqshQuadMeshCalcVertexIndices_float_math_routine(-64, arg2, (uintptr_t)(&l_30), 0u, esi, arg2, (uintptr_t)(&l_30), pnx_st, pnx_top, 0u), 0u);
    t1 = (uint32_t)(*out_ecx);
    l_40 = (uintptr_t)(&l_20);
    l_44 = (uint32_t)arg3;
    (sqshQuadMeshCalcVertexIndices_float_math_routine(-72, arg3, (uintptr_t)(&l_20), 0u, esi, arg3, (uintptr_t)(&l_20), pnx_st, pnx_top, 0u), 0u);
    *(uint32_t *)&arg5->f_0 = 0u;
    *(uint32_t *)&arg5->f_4 = 0u;
    *(uint32_t *)&arg5->f_8 = 0u;
    eax = arg4 + 8u;
    esi = 0u;
L_102bc3e6:;
    edx = 0u;
    x2 = (double)g_103295d8;
    x1 = (double)g_103295d8;
    x0 = (double)g_103295d8;
L_102bc3fa:;
    if (((int32_t)(edx + 1u)) < 4)
    {
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, ((double)l_30.a_0[(int32_t)edx]) * ((double)(*((float *)eax)))));
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)((float *)eax)[-1]) * ((double)l_30.a_0[(int32_t)edx])));
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((float *)eax)[-2]) * ((double)l_30.a_0[(int32_t)edx])));
        eax = (uintptr_t)(((float *)eax) + (3));
        edx = edx + 1u;
        goto L_102bc3fa;
    }
    x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, ((double)l_30.a_0[(int32_t)edx]) * ((double)(*((float *)eax)))));
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)((float *)eax)[-1]) * ((double)l_30.a_0[(int32_t)edx])));
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((float *)eax)[-2]) * ((double)l_30.a_0[(int32_t)edx])));
    eax = (uintptr_t)(((float *)eax) + (3));
    edx = edx + 1u;
    l_8 = (float)((float)((double)((float)x2)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)l_20.a_0[(int32_t)((uint32_t)esi)])) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)l_20.a_0[(int32_t)((uint32_t)esi)])) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)x2)) * ((double)l_20.a_0[(int32_t)((uint32_t)esi)])) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d4);
    if (((int32_t)(((uint32_t)esi) + 1u)) < 4)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_102bc3e6;
    }
    *out_edx = edx;
    return eax;
}

#undef sqshQuadMeshCalcVertexIndices_float_math_routine
#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) sqshQuadMeshCalcVertexIndices_float_math_routine_a((a0), (struct o_1001e6d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

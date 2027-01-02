/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc3a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_a_102bc3a0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"

uintptr_t sqshQuadMeshCalcVertexIndices_float_math_routine_a(uint32_t arg4, struct o_10003890_v392 *arg5, uint32_t arg2, uint32_t arg3, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-32)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_102ac560_v206 l_30;
    struct o_102ac560_v206 l_20;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d2;
    double d3;
    double d4;
    uintptr_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    double x0;
    double x1;
    double x2;
    l_34.f_0 = in_esi;
    l_38.f_0 = (uintptr_t)(&l_30);
    l_3c.f_0 = arg2;
    *out_ecx = arg2;
    sqshQuadMeshCalcVertexIndices_float_math_routine(reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(arg2), (uintptr_t)(&l_30), pnx_st, pnx_top, pnx_fcw);
    t1 = (uint32_t)(*out_ecx);
    l_40.f_0 = (uintptr_t)(&l_20);
    l_44.f_0 = arg3;
    sqshQuadMeshCalcVertexIndices_float_math_routine(reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(arg3), (uintptr_t)(&l_20), pnx_st, pnx_top, pnx_fcw);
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
    l_8.f_0 = (float)((float)((double)((float)x2)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)l_20.a_0[(int32_t)esi])) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)l_20.a_0[(int32_t)esi])) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)x2)) * ((double)l_20.a_0[(int32_t)esi])) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d4);
    if (((int32_t)(esi + 1u)) < 4)
    {
        esi = esi + 1u;
        goto L_102bc3e6;
    }
    *out_edx = edx;
    return eax;
}

#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) sqshQuadMeshCalcVertexIndices_float_math_routine_a((a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

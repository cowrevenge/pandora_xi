/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_a_102bc3a0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"

void sqshQuadMeshCalcVertexIndices_float_math_routine_a(uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    double x0;
    double x1;
    double x2;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    *out_ecx = arg2;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_float_math_routine(arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), 0u, esi, arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = in_ecx;
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    (sqshQuadMeshCalcVertexIndices_float_math_routine(arg3, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0u, esi, arg3, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)(0u));
    eax = arg4 + 8u;
    esi = 0u;
L_102bc3e6: ;
    edx = 0u;
    x2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_102bc3fa: ;
    if ((int32_t)(edx + 1u) < 4)
    {
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))));
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))));
        eax = eax + 0xcu;
        edx = edx + 1u;
        goto L_102bc3fa;
    }
    x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))));
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))));
    eax = eax + 0xcu;
    edx = edx + 1u;
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x2));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)x2 * (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)((float)d4));
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        goto L_102bc3e6;
    }
    *out_edx = edx;
    return;
}

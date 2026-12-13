/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b93e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_do_Normalize_102b93e0.h"
#include "SqVec_Normalize_10274910.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"
#include "sqshSuQuadMeshSubdivide_do_Normalize_inner_step_102b9460.h"

void sqshSuQuadMeshSubdivide_do_Normalize(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    if ((t1 & 0x20000u) != 0u)
    {
        ecx = t2;
        edx = 0u;
    }
    else
    {
        t3 = arg5 + xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) * 0xcu + 0x254u;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) * 3u;
        *out_ecx = arg2;
        *out_edx = arg1;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t5 = (sqshSuQuadMeshSubdivide_do_Normalize_inner_step(arg1, arg2, arg3, arg4, t3, 1u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t6 = in_ecx;
        t7 = in_edx;
        *out_ecx = t6;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-40)));
        (SqVec_Normalize(t3, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t8 = in_ecx;
        t9 = in_edx;
        d10 = xi_fpop(pnx_st, pnx_top);
        ecx = t8;
        edx = t9;
    }
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-12)));
    t11 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), 0u);
    if ((t11 & 4u) != 0u)
    {
        t12 = arg5 + xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) * 8u + 0x4a0u;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (sqshSuQuadMeshSubdivide_do_Normalize_inner_step(arg1, arg2, arg3, arg4, t12, 2u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    }
    return;
}

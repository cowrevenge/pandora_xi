/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b93e0 */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_do_Normalize_102b93e0.h"
#include "SqVec_Normalize_10274910.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"
#include "sqshSuQuadMeshSubdivide_do_Normalize_inner_step_102b9460.h"

void sqshSuQuadMeshSubdivide_do_Normalize(void *self, uintptr_t arg4, struct o_102b93e0_2 *arg5, struct o_102b93e0_3 *arg1, struct o_102b7c10_v152 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_10003640_1 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    if ((t1 & 0x20000u) != 0u)
    {
        ecx = t2;
        edx = 0u;
    }
    else
    {
        t3 = &arg5->a_254[(int32_t)((uint32_t)arg5->f_0)];
        *out_eax = (uint32_t)arg5->f_0 * 3u;
        *out_ecx = (uintptr_t)arg2;
        *out_edx = (uintptr_t)arg1;
        t4 = arg5->f_0;
        t5 = sqshSuQuadMeshSubdivide_do_Normalize_inner_step((uintptr_t)t3, (struct o_102b9460_1 *)arg2, (uintptr_t)arg1, xi_as_f32((uint32_t)arg3), xi_as_f32((uint32_t)arg4), 1u, pnx_st, pnx_top, pnx_fcw);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_ecx = t6;
        *out_edx = t7;
        SqVec_Normalize((struct o_10003890_v392 *)t3, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        d10 = xi_fpop(pnx_st, pnx_top);
        ecx = t8;
        edx = t9;
    }
    {
        pnx_callee_eax = (*out_eax);
        t11 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if ((t11 & 4u) != 0u)
    {
        t12 = (uintptr_t)(&arg5->a_4a0[(int32_t)((uint32_t)arg5->f_0)]);
        sqshSuQuadMeshSubdivide_do_Normalize_inner_step(t12, (struct o_102b9460_1 *)arg2, (uintptr_t)arg1, xi_as_f32((uint32_t)arg3), xi_as_f32((uint32_t)arg4), 2u, pnx_st, pnx_top, pnx_fcw);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_do_Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) sqshSuQuadMeshSubdivide_do_Normalize((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102b93e0_2 *)(uintptr_t)(a2), (struct o_102b93e0_3 *)(uintptr_t)(a3), (struct o_102b7c10_v152 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b9310 */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step_102b9310.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step(struct o_102b9310_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = param_1->f_20;
    param_1->f_8 = t1;
    t2 = param_1->f_24;
    param_1->f_c = t2;
    t3 = param_1->f_28;
    param_1->f_10 = t3;
    t4 = param_1->f_2c;
    param_1->f_14 = t4;
    t5 = param_1->f_30;
    param_1->f_18 = t5;
    t6 = param_1->f_34;
    param_1->f_1c = t6;
    reg_eax = t4;
    *out_ecx = t5;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t7 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
    if ((eax & 0x20000u) != 0u)
    {
        eax = eax & 0x20000u;
        edx = 0u;
    }
    else
    {
        t9 = param_1->f_26c;
        param_1->f_254 = t9;
        t10 = param_1->f_270;
        param_1->f_258 = t10;
        t11 = param_1->f_274;
        param_1->f_25c = t11;
        t12 = param_1->f_278;
        param_1->f_260 = t12;
        t13 = param_1->f_27c;
        param_1->f_264 = t13;
        t14 = param_1->f_280;
        param_1->f_268 = t14;
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    reg_eax = eax;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t15 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t15;
    if ((eax & 4u) != 0u)
    {
        t16 = param_1->f_4b0;
        param_1->f_4a0 = t16;
        t17 = param_1->f_4b4;
        param_1->f_4a4 = t17;
        t18 = param_1->f_4b8;
        param_1->f_4a8 = t18;
        t19 = param_1->f_4bc;
        param_1->f_4ac = t19;
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step(a0, a1, a2, a3) sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step((struct o_102b9310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

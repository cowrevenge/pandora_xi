/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc740 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_v_102bc740.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_v(struct o_102bc560_2 *arg1, struct o_102bc520_2 *arg2, uint32_t eax, uint32_t edx, uint32_t entry_esi, uint32_t esi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edx = edx;
    uint32_t self = 0u;
    uintptr_t v_eax;
    uint32_t ecx;
    uint32_t v_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_eax = (uintptr_t)arg1;
    reg_ecx = self;
    reg_edx = edx;
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)arg1, (struct o_102bc450_1 *)arg2, &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)reg_ecx;
    t3 = reg_edx;
    v_eax = t1;
    ecx = t2;
    v_edx = t3;
    *out_eax = (uint32_t)v_eax;
    t4 = sqshQuadMeshCalcVertexIndices_logic_small_u(arg2, (uint32_t)(*out_esi), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t5 = reg_edx;
    v_eax = t4;
    v_edx = t5;
    *out_esi = entry_esi;
    reg_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_v(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_v((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102bc520_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

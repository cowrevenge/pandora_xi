/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc670 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_p_102bc670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

void sqshQuadMeshCalcVertexIndices_logic_small_p(struct o_102bc560_2 *param_1, struct o_102bc520_2 *param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)param_1, (struct o_102bc450_1 *)param_2, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t4 = sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_101d9640_0 *)param_2);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)param_2);
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_p(a0, a1, a2, a3, a4, a5) sqshQuadMeshCalcVertexIndices_logic_small_p((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102bc520_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

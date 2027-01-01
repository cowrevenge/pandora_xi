/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc7a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_y_102bc7a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_y(struct o_102bc520_2 *param, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    reg_ecx = self;
    t1 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)param);
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)param, (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    *out_esi = esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_y(a0, a1, a2, a3, a4) sqshQuadMeshCalcVertexIndices_logic_small_y((struct o_102bc520_2 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))

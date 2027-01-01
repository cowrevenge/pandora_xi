/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc4e0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_d_102bc4e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_d(struct o_102bc450_1 *param_1, struct o_102bc450_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t t1;
    t1 = param_1->f_0;
    param_2->f_0 = t1;
    param_2->f_4 = (uint8_t)g_103c7b80.a_0[(int32_t)((uint32_t)((int8_t)param_1->f_4))].f_0_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_d(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_d((struct o_102bc450_1 *)(uintptr_t)(a0), (struct o_102bc450_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

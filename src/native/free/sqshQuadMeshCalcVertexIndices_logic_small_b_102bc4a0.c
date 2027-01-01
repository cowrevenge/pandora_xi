/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc4a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_b(struct o_100dc2d0_v97 *param_1, struct o_102bc450_1 *param_2)
{
    uintptr_t t1;
    uint32_t t2;
    t1 = param_1->f_0;
    param_2->f_0 = t1;
    t2 = param_1->f_4;
    param_2->f_4 = (uint8_t)g_103c7b60.a_0[(int32_t)((uint32_t)((int8_t)t2))].f_0_1;
    return (uint32_t)((int8_t)t2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_b(a0, a1) sqshQuadMeshCalcVertexIndices_logic_small_b((struct o_100dc2d0_v97 *)(uintptr_t)(a0), (struct o_102bc450_1 *)(uintptr_t)(a1))

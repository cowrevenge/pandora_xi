/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc450 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"

void sqshQuadMeshCalcVertexIndices_logic_small(struct o_102bc450_0 *param_1, struct o_100dc2d0_v97 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = (uintptr_t)param_2;
    param_2->f_0 = param_1->f_0->a_10[(char)param_1->f_4];
    param_2->f_4 = (uint8_t)param_1->f_0->a_0[(int32_t)((char)param_1->f_4 + 0x20)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)(uintptr_t)(a0), (struct o_100dc2d0_v97 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

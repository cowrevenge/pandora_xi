/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc450 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"

void sqshQuadMeshCalcVertexIndices_logic_small(struct o_102bc450_0 *param_1, struct o_102bc450_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t t1;
    t1 = *(uintptr_t *)((unsigned char *)(param_1->f_0) + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)((int8_t)param_1->f_4))) * XI_BY(4, 8));
    param_2->f_0 = t1;
    param_2->f_4 = (uint8_t)param_1->f_0->a_20[(int32_t)((uint32_t)((int8_t)param_1->f_4))];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)(uintptr_t)(a0), (struct o_102bc450_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

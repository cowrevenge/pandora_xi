/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc7e0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_aa(struct o_102bc7e0_0 *param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    t1 = (uintptr_t)param_1->f_0->a_0[(int32_t)(g_103c7b60.a_0[(int32_t)((uint32_t)((int8_t)param_1->f_4))].f_0_4)];
    param_2->f_0 = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_aa(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

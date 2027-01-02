/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc4c0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_c(struct o_102bc4c0_0 *self)
{
    uint32_t idx = (uint32_t)((int32_t)((int8_t)self->a_0[0].f_4_1));
    struct o_1008ab90_v1 *addr = &g_103c7b60.a_0[(int32_t)idx];
    self->a_0[0].f_4_1 = (uint8_t)addr->f_0_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_c(a0) sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)(uintptr_t)(a0))

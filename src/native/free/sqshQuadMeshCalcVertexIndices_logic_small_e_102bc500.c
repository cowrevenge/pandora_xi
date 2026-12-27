/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc500 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

void sqshQuadMeshCalcVertexIndices_logic_small_e(struct o_1005e2b0_0 *p)
{
    uint32_t ecx = 0u;
    ecx = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((int32_t)((int8_t)p->f_4))))));
    struct o_1008ab90_v1 *src = &g_103c7b80.a_0[(int32_t)ecx];
    uint8_t dl = src->f_0_1;
    p->f_4 = (uint8_t)dl;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_e(a0) sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_1005e2b0_0 *)(uintptr_t)(a0))

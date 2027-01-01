/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc500 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_e(struct o_101d9640_0 *p)
{
    p->f_4 = (uint8_t)g_103c7b80.a_0[(int32_t)((uint32_t)((int8_t)p->f_4))].f_0_1;
    return (uintptr_t)p;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_e(a0) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_101d9640_0 *)(uintptr_t)(a0)))

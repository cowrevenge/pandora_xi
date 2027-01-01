/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc480 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_a(struct o_102bc480_0 *p)
{
    struct o_102bc480_v0 *t1;
    uint32_t t2;
    t1 = p->f_0->a_10[(int32_t)((uint32_t)((int8_t)p->f_4))];
    t2 = p->f_0->a_20[(int32_t)((uint32_t)((int8_t)p->f_4))];
    p->f_0 = (struct o_n18837 *)t1;
    p->f_4 = (uint8_t)((uint8_t)t2);
    return (uintptr_t)p;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)(uintptr_t)(a0)))

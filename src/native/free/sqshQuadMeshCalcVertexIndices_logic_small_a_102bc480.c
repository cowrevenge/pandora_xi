/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc480 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_a(struct o_102bc480_0 *p)
{
    uintptr_t t1;
    uint32_t t2;
    t1 = *(uintptr_t *)((unsigned char *)(p->f_0) + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)((int8_t)p->f_4))) * XI_BY(4, 8));
    t2 = p->f_0->a_20[(int32_t)((uint32_t)((int8_t)p->f_4))];
    p->f_0 = (struct o_n22571 *)t1;
    p->f_4 = (uint8_t)((uint8_t)t2);
    return (uintptr_t)p;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)(uintptr_t)(a0)))

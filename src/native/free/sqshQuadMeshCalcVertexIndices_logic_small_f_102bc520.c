/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc520 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_d_102bc4e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_f(void *self, struct o_102b7fa0_v111 *arg1, struct o_102bc520_2 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small_d((struct o_102bc450_1 *)arg1, (struct o_102bc450_1 *)arg2, out_eax, out_ecx), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    (sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)arg2), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_f(a0, a1, a2, a3, a4, a5, a6, a7) sqshQuadMeshCalcVertexIndices_logic_small_f((void *)(uintptr_t)(a0), (struct o_102b7fa0_v111 *)(uintptr_t)(a1), (struct o_102bc520_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

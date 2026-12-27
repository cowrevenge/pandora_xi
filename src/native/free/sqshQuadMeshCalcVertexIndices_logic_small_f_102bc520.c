/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc520 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_a */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) (sqshQuadMeshCalcVertexIndices_logic_small_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_a(uintptr_t);
#endif
/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_d */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_d_102bc4e0.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_d(a0, a1, a2, a3) (sqshQuadMeshCalcVertexIndices_logic_small_d)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_d(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_f(void *self, struct o_101eff80_0 *arg1, struct o_101eff80_0 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small_d((uintptr_t)arg1, (uintptr_t)arg2, out_eax, out_ecx), 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    (sqshQuadMeshCalcVertexIndices_logic_small_a((uintptr_t)arg2), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_f(a0, a1, a2, a3, a4, a5, a6, a7) sqshQuadMeshCalcVertexIndices_logic_small_f((void *)(uintptr_t)(a0), (struct o_101eff80_0 *)(uintptr_t)(a1), (struct o_101eff80_0 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

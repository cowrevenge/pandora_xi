/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc670 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_p_102bc670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#define sqshQuadMeshCalcVertexIndices_logic_small(a0, a1, a2, a3) (sqshQuadMeshCalcVertexIndices_logic_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_a */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) (sqshQuadMeshCalcVertexIndices_logic_small_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_a(uintptr_t);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_p(struct o_100141c0_0 *param_1, uint32_t param_2, struct o_101eff80_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    (sqshQuadMeshCalcVertexIndices_logic_small((uintptr_t)((struct o_100141c0_0 *)(*out_eax)), (uintptr_t)in_esi, out_eax, &pnx_callee_ecx), (*out_eax));
    (sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_1005e2b0_0 *)in_esi), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_a((uintptr_t)in_esi), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_p(a0, a1, a2, a3, a4, a5) sqshQuadMeshCalcVertexIndices_logic_small_p((struct o_100141c0_0 *)(uintptr_t)(a0), (a1), (struct o_101eff80_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc6a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_q_102bc6a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_a */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) (sqshQuadMeshCalcVertexIndices_logic_small_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_a(uintptr_t);
#endif
uint32_t sqshQuadMeshCalcVertexIndices_logic_small_q(uint32_t param, uint32_t eax, uint32_t edx, uint32_t esi, struct x_StDancer *in_esi, uint32_t old_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_esi = param;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_a((uintptr_t)in_esi), 0u);
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_101e0580_0 *)in_esi), 0u);
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_a((uintptr_t)in_esi), 0u);
    *out_esi = old_esi;
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef sqshQuadMeshCalcVertexIndices_logic_small_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_q(a0, a1, a2, a3, a4, a5, a6, a7) sqshQuadMeshCalcVertexIndices_logic_small_q((a0), (a1), (a2), (a3), (struct x_StDancer *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

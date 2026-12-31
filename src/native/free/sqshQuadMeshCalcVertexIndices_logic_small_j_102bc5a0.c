/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc5a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#define sqshQuadMeshCalcVertexIndices_logic_small(a0, a1, a2, a3) (sqshQuadMeshCalcVertexIndices_logic_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_j(struct o_102bc560_2 *param1, struct x_StDancer *param2, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    l_4 = saved_esi;
    (sqshQuadMeshCalcVertexIndices_logic_small((uintptr_t)param1, (uintptr_t)param2, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    l_c = (uintptr_t)param1;
    l_8 = (uintptr_t)param2;
    l_10 = (uintptr_t)param2;
    (sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_101e0580_0 *)param2), 0u);
    *out_esi = saved_esi;
}

#undef sqshQuadMeshCalcVertexIndices_logic_small
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_j(a0, a1, a2, a3, a4, a5) (XI_SP(a4) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(uintptr_t)(a0), (struct x_StDancer *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc5a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

void sqshQuadMeshCalcVertexIndices_logic_small_j(struct o_102bc560_2 *param1, struct o_102b7fa0_v111 *param2, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    l_4.f_0 = saved_esi;
    (sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)param1, (struct o_102bc450_1 *)param2, &pnx_callee_eax, &pnx_callee_ecx), (uint32_t)pnx_callee_eax);
    l_c.f_0 = (uintptr_t)param1;
    l_8.f_0 = (uintptr_t)param2;
    l_10.f_0 = (uintptr_t)param2;
    (sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_102bc4c0_0 *)param2), 0u);
    *out_esi = saved_esi;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_j(a0, a1, a2, a3, a4, a5) (XI_SP(a4) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102b7fa0_v111 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))

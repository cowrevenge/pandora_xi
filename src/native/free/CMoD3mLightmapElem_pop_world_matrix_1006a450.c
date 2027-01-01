/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a450 */
#define XI_TYPED
#include "CMoD3mLightmapElem_pop_world_matrix_1006a450.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"

void CMoD3mLightmapElem_pop_world_matrix(struct o_1006a450_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t eax;
    uintptr_t t1;
    if (param_1->f_ea0 != 0u)
    {
        eax = param_1->f_ea0;
        param_1->f_ea0 = (uint32_t)(eax - 1u);
        t1 = (uintptr_t)(&param_1->a_6d0[(int32_t)eax]);
        (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)param_1, t1, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_pop_world_matrix(a0, a1, a2) CMoD3mLightmapElem_pop_world_matrix((struct o_1006a450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

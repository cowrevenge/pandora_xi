/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144fb0 */
#define XI_TYPED
#include "CTkMyRoom_CTkMyRoom_deleting_dtor_10144fb0.h"
#include "CTkMyRoom_CTkMyRoom_dtor_101450c0.h"
#include "operator_delete_10311bf0.h"

void CTkMyRoom_CTkMyRoom_deleting_dtor(struct o_10144fb0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) CTkMyRoom_CTkMyRoom_dtor((struct o_101450c0_0 *)param_1, (uint32_t)(*out_eax), (uint32_t)(*out_edx), out_eax, out_edx)), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_CTkMyRoom_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkMyRoom_CTkMyRoom_deleting_dtor((struct o_10144fb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

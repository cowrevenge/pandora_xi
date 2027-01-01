/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013aa60 */
#define XI_TYPED
#include "TkInit_inner_step_1013aa60.h"
#include "CTkItemInfo_do_ClearWords_1013be50.h"

void TkInit_inner_step(struct o_1013aa60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = (*out_esi);
        (CTkItemInfo_do_ClearWords((struct o_1013be50_0 *)param_1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_10055780_v86 *)c_10333e20;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_inner_step(a0, a1, a2, a3, a4) TkInit_inner_step((struct o_1013aa60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

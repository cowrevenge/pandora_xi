/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127ee0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_10127ee0_10127ee0.h"
#include "CTkMsgWinData_fn_10127f00_10127f00.h"

void CTkMsgWinData_fn_10127ee0(struct o_10010d20_v1130 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    (CTkMsgWinData_fn_10127f00((struct o_10127f00_0 *)param_1, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10127ee0(a0, a1, a2) CTkMsgWinData_fn_10127ee0((struct o_10010d20_v1130 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

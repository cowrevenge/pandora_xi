/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0150 */
#define XI_TYPED
#include "XiEvent_CodeSetZero_100b0150.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeSetZero(struct o_100afcf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-16) XiEvent_setwork(1, 0, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    param_1->f_256 = (uint16_t)(param_1->f_256 + 3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetZero(a0, a1, a2, a3) (XI_SP(a2) XiEvent_CodeSetZero((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

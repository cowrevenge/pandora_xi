/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b90e0 */
#define XI_TYPED
#include "XiEvent_CodeGetGameTime_100b90e0.h"
#include "XiEvent_setwork_100af310.h"
#include "ntGameTimeGet_101039e0.h"

void XiEvent_CodeGetGameTime(struct o_100afec0_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    uintptr_t uVar1;
    uVar1 = ((XI_AT(-4) ntGameTimeGet(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    ((XI_AT(-12) XiEvent_setwork(1, uVar1, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    param_1->f_256 = (uint16_t)(param_1->f_256 + 3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGetGameTime(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiEvent_CodeGetGameTime((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

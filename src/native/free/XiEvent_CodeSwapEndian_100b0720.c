/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0720 */
#define XI_TYPED
#include "XiEvent_CodeSwapEndian_100b0720.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeSwapEndian(struct o_100afcf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uintptr_t uVar2;
    uVar1 = ((XI_AT(-16) XiEvent_getwork(1u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    uVar2 = ((XI_AT(-16) XiEvent_getwork(3u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = ((XI_AT(-20) XiEvent_setwork(1, uVar2, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = ((XI_AT(-20) XiEvent_setwork(3, uVar1, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSwapEndian(a0, a1, a2, a3) (XI_SP(a1) XiEvent_CodeSwapEndian((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

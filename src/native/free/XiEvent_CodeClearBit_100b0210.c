/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0210 */
#define XI_TYPED
#include "XiEvent_CodeClearBit_100b0210.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeClearBit(struct o_100afcf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint8_t bVar1;
    uintptr_t uVar2;
    uVar2 = ((XI_AT(-16) XiEvent_getwork(1u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    bVar1 = ((XI_AT(-16) XiEvent_getwork(3u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    ((XI_AT(-20) XiEvent_setwork(1, (uint32_t)uVar2 & (~(1 << (bVar1 & 0x1f))), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeClearBit(a0, a1, a2, a3) (XI_SP(a2) XiEvent_CodeClearBit((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

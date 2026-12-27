/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100780a0 */
#define XI_TYPED
#include "send_0x01A_action_wrapper_100780a0.h"
#include "makeActionPacket_100780d0.h"

void send_0x01A_action_wrapper(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = param_3;
    *out_eax = (XI_AT(-36) makeActionPacket((void *)(*out_ecx), param_1, param_2, param_3, param_4, 0, 0, 0, param_5, out_eax, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x01A_action_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) send_0x01A_action_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

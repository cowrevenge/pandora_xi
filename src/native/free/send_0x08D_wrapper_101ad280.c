/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad280 */
#define XI_TYPED
#include "send_0x08D_wrapper_101ad280.h"
#include "gcPreferenceSaveSend_100f87e0.h"

void send_0x08D_wrapper(void *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-12) gcPreferenceSaveSend(param_1, (uintptr_t)param_1, 0u, 0u, 0u, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x08D_wrapper(a0, a1, a2, a3) (XI_SP(a1) send_0x08D_wrapper((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

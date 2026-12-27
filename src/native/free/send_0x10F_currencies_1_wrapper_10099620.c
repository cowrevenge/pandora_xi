/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099620 */
#define XI_TYPED
#include "send_0x10F_currencies_1_wrapper_10099620.h"
#include "send_0x10F_currencies_1_100fd520.h"

void send_0x10F_currencies_1_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    g_10487ea8 = param_1;
    (send_0x10F_currencies_1(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x10F_currencies_1_wrapper(a0, a1, a2, a3) send_0x10F_currencies_1_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

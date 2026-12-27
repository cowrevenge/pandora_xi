/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099700 */
#define XI_TYPED
#include "send_0x119_emote_list_wrapper_10099700.h"
#include "send_0x119_emote_list_100fd580.h"

void send_0x119_emote_list_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    g_10487eb0 = param_1;
    (send_0x119_emote_list(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x119_emote_list_wrapper(a0, a1, a2, a3) send_0x119_emote_list_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

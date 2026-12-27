/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4ba0 */
#define XI_TYPED
#include "send_0x0BE_merits_wrapper_c_100e4ba0.h"
#include "send_0x0BE_merits_100e4b00.h"

void send_0x0BE_merits_wrapper_c(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-20) send_0x0BE_merits(((void *)(*out_ecx)), 3u, 1u, (uint32_t)(*out_eax), 0u, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0BE_merits_wrapper_c(a0, a1, a2, a3, a4) (XI_SP(a1) send_0x0BE_merits_wrapper_c((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

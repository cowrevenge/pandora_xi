/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4ae0 */
#define XI_TYPED
#include "send_0x0BE_merits_wrapper_a_100e4ae0.h"
#include "send_0x0BE_merits_100e4b00.h"

void send_0x0BE_merits_wrapper_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-20) send_0x0BE_merits(((void *)(*out_ecx)), 1u, 0u, 0u, 0u, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0BE_merits_wrapper_a(a0, a1, a2, a3) (XI_SP(a0) send_0x0BE_merits_wrapper_a((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

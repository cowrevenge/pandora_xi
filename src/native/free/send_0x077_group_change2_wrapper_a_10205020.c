/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205020 */
#define XI_TYPED
#include "send_0x077_group_change2_wrapper_a_10205020.h"
#include "send_0x077_group_change2_100e9420.h"

void send_0x077_group_change2_wrapper_a(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    if (param_2 != 0)
    {
        (XI_AT(-16) send_0x077_group_change2(((void *)(*out_ecx)), 0u, (*out_eax), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x077_group_change2_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) send_0x077_group_change2_wrapper_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

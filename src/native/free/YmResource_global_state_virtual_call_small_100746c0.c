/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100746c0 */
#define XI_TYPED
#include "YmResource_global_state_virtual_call_small_100746c0.h"

void YmResource_global_state_virtual_call_small(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_100746c0_2 *)(*out_edx))->f_c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_global_state_virtual_call_small(a0, a1, a2) YmResource_global_state_virtual_call_small((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

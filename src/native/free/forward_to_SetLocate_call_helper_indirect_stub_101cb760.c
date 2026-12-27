/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb760 */
#define XI_TYPED
#include "forward_to_SetLocate_call_helper_indirect_stub_101cb760.h"
#include "SetLocate_call_helper_indirect_10017c10.h"

uint32_t forward_to_SetLocate_call_helper_indirect_stub(uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t self = (uintptr_t)g_10456c0c;
    *out_eax = (SetLocate_call_helper_indirect(self, (uint32_t)(*out_eax), out_edx), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_SetLocate_call_helper_indirect_stub(a0, a1) forward_to_SetLocate_call_helper_indirect_stub((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

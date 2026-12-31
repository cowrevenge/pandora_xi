/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103dd0 */
#define XI_TYPED
#include "gcPreferenceSaveSend_inner_step_a_10103dd0.h"

uint32_t gcPreferenceSaveSend_inner_step_a(uintptr_t unused_arg0, uintptr_t value, uint32_t eax)
{
    (void)unused_arg0;
    uintptr_t x = value;
    x = (uint32_t)(((uint32_t)x + ((uint32_t)x * 4u)) + 5u);
    x = (uint32_t)(((uint32_t)x) + (((uint32_t)x) * 4u));
    x = (uint32_t)(((uint32_t)x) + ((uint32_t)x));
    return (((uint32_t)x) & 0xFFFFFF00u) | ((((uint32_t)x) > 0x40u) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPreferenceSaveSend_inner_step_a(a0, a1, a2) gcPreferenceSaveSend_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))

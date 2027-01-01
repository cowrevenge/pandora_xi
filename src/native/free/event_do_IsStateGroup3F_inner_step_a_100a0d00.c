/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0d00 */
#define XI_TYPED
#include "event_do_IsStateGroup3F_inner_step_a_100a0d00.h"

void event_do_IsStateGroup3F_inner_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((int)((int16_t)g_1035b6f0[(int32_t)((uint32_t)param_1 & 0xffff)]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_do_IsStateGroup3F_inner_step_a(a0, a1, a2, a3) event_do_IsStateGroup3F_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

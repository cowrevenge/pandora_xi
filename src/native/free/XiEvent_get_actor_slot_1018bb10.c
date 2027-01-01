/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bb10 */
#define XI_TYPED
#include "XiEvent_get_actor_slot_1018bb10.h"

void XiEvent_get_actor_slot(struct o_1018bb10_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_2;
    *out_eax = (uintptr_t)param_1->f_1d8[(int32_t)((uint32_t)param_2)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_get_actor_slot(a0, a1, a2, a3) XiEvent_get_actor_slot((struct o_1018bb10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

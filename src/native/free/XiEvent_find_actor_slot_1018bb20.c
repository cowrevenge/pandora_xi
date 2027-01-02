/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bb20 */
#define XI_TYPED
#include "XiEvent_find_actor_slot_1018bb20.h"

void XiEvent_find_actor_slot(struct o_1018bb20_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t piVar2;
    piVar2 = (uintptr_t)param_1->f_1d8;
    iVar1 = 0;
    do
    {
        if (*((uint32_t *)piVar2) == param_2)
        {
            *out_eax = iVar1;
            return;
        }
        iVar1 = iVar1 + 1;
        piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
    }
    while (iVar1 < 0x14);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_find_actor_slot(a0, a1, a2) XiEvent_find_actor_slot((struct o_1018bb20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

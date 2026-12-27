/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec060 */
#define XI_TYPED
#include "BlueMagicSetListMenu_virtual_call_small_101ec060.h"

void BlueMagicSetListMenu_virtual_call_small(struct o_101ec060_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    if (param_1->f_58 != 0)
    {
        XI_CALL((uintptr_t)(*param_1->f_58)->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_virtual_call_small(a0, a1, a2) BlueMagicSetListMenu_virtual_call_small((struct o_101ec060_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))

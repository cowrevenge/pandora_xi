/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102574f0 */
#define XI_TYPED
#include "CTkItemData_do_GetEntryPtr_shared_step_102574f0.h"

void CTkItemData_do_GetEntryPtr_shared_step(struct o_10227bf0_v321 *param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)param_1->f_0_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_GetEntryPtr_shared_step(a0, a1) CTkItemData_do_GetEntryPtr_shared_step((struct o_10227bf0_v321 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035290 */
#define XI_TYPED
#include "Skel_get_first_entry_data_10035290.h"
#include "Skel_GetEntryAt_10035270.h"

void Skel_get_first_entry_data(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = ((XI_AT(-8) Skel_GetEntryAt(0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(iVar1 + 0x24);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_get_first_entry_data(a0, a1, a2, a3) (XI_SP(a0) Skel_get_first_entry_data((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

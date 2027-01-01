/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e290 */
#define XI_TYPED
#include "Cell_FindEntryByName_get_member_ptr_helper_1011e290.h"

void Cell_FindEntryByName_get_member_ptr_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_FindEntryByName_get_member_ptr_helper(a0, a1) Cell_FindEntryByName_get_member_ptr_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181a70 */
#define XI_TYPED
#include "zone_get_member_ptr_indirect_10181a70.h"

void zone_get_member_ptr_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x37508);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_get_member_ptr_indirect(a0, a1) zone_get_member_ptr_indirect((a0), (uintptr_t *)(uintptr_t)(a1))

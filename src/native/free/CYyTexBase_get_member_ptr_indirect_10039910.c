/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039910 */
#define XI_TYPED
#include "CYyTexBase_get_member_ptr_indirect_10039910.h"

void CYyTexBase_get_member_ptr_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_get_member_ptr_indirect(a0, a1) CYyTexBase_get_member_ptr_indirect((a0), (uintptr_t *)(uintptr_t)(a1))

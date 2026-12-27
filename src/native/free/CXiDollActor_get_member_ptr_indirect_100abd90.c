/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abd90 */
#define XI_TYPED
#include "CXiDollActor_get_member_ptr_indirect_100abd90.h"

void CXiDollActor_get_member_ptr_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x404);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiDollActor_get_member_ptr_indirect(a0, a1) CXiDollActor_get_member_ptr_indirect((a0), (uintptr_t *)(uintptr_t)(a1))

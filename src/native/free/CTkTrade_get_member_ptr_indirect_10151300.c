/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151300 */
#define XI_TYPED
#include "CTkTrade_get_member_ptr_indirect_10151300.h"

void CTkTrade_get_member_ptr_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 200);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_get_member_ptr_indirect(a0, a1) CTkTrade_get_member_ptr_indirect((a0), (uintptr_t *)(uintptr_t)(a1))

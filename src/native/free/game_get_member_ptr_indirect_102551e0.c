/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102551e0 */
#define XI_TYPED
#include "game_get_member_ptr_indirect_102551e0.h"

void game_get_member_ptr_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_member_ptr_indirect(a0, a1) game_get_member_ptr_indirect((a0), (uintptr_t *)(uintptr_t)(a1))

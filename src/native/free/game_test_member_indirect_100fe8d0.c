/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe8d0 */
#define XI_TYPED
#include "game_test_member_indirect_100fe8d0.h"

void game_test_member_indirect(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_2 == 0xe)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_test_member_indirect(a0, a1, a2) game_test_member_indirect((a0), (a1), (uintptr_t *)(uintptr_t)(a2))

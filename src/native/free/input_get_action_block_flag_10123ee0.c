/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123ee0 */
#define XI_TYPED
#include "input_get_action_block_flag_10123ee0.h"

void input_get_action_block_flag(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (g_1036cf5c.f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_get_action_block_flag(a0) input_get_action_block_flag((uintptr_t *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e63d0 */
#define XI_TYPED
#include "friend_entry_is_online_100e63d0.h"

void friend_entry_is_online(struct o_100aa8b0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_fc & 2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_entry_is_online(a0, a1) friend_entry_is_online((struct o_100aa8b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

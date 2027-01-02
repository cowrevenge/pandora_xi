/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ab20 */
#define XI_TYPED
#include "player_actor_get_ground_flags_read_members_helper_1009ab20.h"

void player_actor_get_ground_flags_read_members_helper(struct o_1009ab20_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((param_1->f_123_1 & 7) == 3)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_actor_get_ground_flags_read_members_helper(a0, a1) player_actor_get_ground_flags_read_members_helper((struct o_1009ab20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

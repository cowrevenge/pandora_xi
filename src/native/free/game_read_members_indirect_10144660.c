/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144660 */
#define XI_TYPED
#include "game_read_members_indirect_10144660.h"

uint32_t game_read_members_indirect(struct o_10144660_0 *param, uint32_t eax)
{
    return (uint32_t)((uint32_t)((uint32_t)param->f_10370280));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_read_members_indirect(a0, a1) game_read_members_indirect((struct o_10144660_0 *)(uintptr_t)(a0), (a1))

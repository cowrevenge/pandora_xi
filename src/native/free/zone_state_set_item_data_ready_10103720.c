/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103720 */
#define XI_TYPED
#include "zone_state_set_item_data_ready_10103720.h"

void zone_state_set_item_data_ready(void)
{
    if (g_104e0af4 != 0)
    {
        ((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] = (uint32_t)(((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] | 2);
    }
    return;
}

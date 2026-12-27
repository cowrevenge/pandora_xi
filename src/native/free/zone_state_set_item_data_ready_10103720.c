/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103720 */
#define XI_TYPED
#include "zone_state_set_item_data_ready_10103720.h"

void zone_state_set_item_data_ready(void)
{
    if (g_104e0af4 != 0)
    {
        ((struct o_10103440_v4 *)g_104e0af4)->f_46c = (uint32_t)(((struct o_10103440_v4 *)g_104e0af4)->f_46c | 2);
    }
    return;
}

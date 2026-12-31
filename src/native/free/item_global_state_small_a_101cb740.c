/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb740 */
#define XI_TYPED
#include "item_global_state_small_a_101cb740.h"

uint32_t item_global_state_small_a(void)
{
    struct o_100108b0_v256 *ptr = g_10456c0c;
    uint32_t val = ptr->f_4;
    val = val - 1u;
    if (val == 0u)
    {
        return 2u;
    }
    val = val - 1u;
    if (val == 0u)
    {
        return 0u;
    }
    val = val - 1u;
    return (val & 0xFFFFFF00u) | 1u;
    return 0u;
}

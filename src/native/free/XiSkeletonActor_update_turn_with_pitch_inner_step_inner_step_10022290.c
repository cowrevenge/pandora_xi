/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022290 */
#define XI_TYPED
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step_10022290.h"

uint32_t XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step(uint32_t index)
{
    if (((int32_t)index) >= 9)
    {
        return 0xFFFFFFFFu;
    }
    uint8_t *table = g_1032a410;
    return (uint32_t)((uint32_t)((uint32_t)((int32_t)((int8_t)table[(int32_t)index]))));
    return 0u;
}

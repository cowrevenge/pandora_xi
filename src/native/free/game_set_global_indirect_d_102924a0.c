/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102924a0 */
#define XI_TYPED
#include "game_set_global_indirect_d_102924a0.h"

uint32_t game_set_global_indirect_d(uint32_t param, uint32_t in_eax)
{
    g_103bb0c8 = (uint8_t)((uint8_t)param);
    return (in_eax & 0xffffff00u) | ((uint8_t)param);
}

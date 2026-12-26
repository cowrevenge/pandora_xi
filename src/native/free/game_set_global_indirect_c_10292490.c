/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292490 */
#define XI_TYPED
#include "game_set_global_indirect_c_10292490.h"

uint32_t game_set_global_indirect_c(uint32_t param, uint32_t old_eax)
{
    uint8_t val = (uint8_t)param;
    g_109a2828 = (uint8_t)val;
    return (old_eax & 0xFFFFFF00u) | ((uint32_t)val);
    return 0u;
}

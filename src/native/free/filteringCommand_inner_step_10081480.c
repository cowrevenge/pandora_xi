/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081480 */
#define XI_TYPED
#include "filteringCommand_inner_step_10081480.h"

uint32_t filteringCommand_inner_step(uint32_t param)
{
    uint32_t shifted = 1u << (param & 31u);
    uint32_t nonzero = (g_1047d499 & ((uint8_t)shifted)) != 0u;
    return (shifted & 0xFFFFFF00u) | nonzero;
    return 0u;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008aa0 */
#define XI_TYPED
#include "DirectInput_set_global_indirect_10008aa0.h"

uint32_t DirectInput_set_global_indirect(uint32_t param, uint32_t eax, uint32_t in_eax)
{
    g_10455c3a = (uint8_t)((uint8_t)(param & 0xFFu));
    return (in_eax & 0xFFFFFF00u) | ((uint8_t)(param & 0xFFu));
    return 0u;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102031d0 */
#define XI_TYPED
#include "YkPartyListBase_reset_global_indirect_102031d0.h"

uint32_t YkPartyListBase_reset_global_indirect(uint32_t in_eax)
{
    *((uint8_t *)&g_10664390.p_16) = (uint8_t)1u;
    return in_eax;
}

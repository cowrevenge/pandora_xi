/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087170 */
#define XI_TYPED
#include "event_touch_globals_indirect_a_10087170.h"

uint32_t event_touch_globals_indirect_a(void)
{
    uint32_t eax = (uint32_t)g_104807ec.f_0_4 >> 2u;
    eax = (eax & 0xFFFFFF00u) | (eax & 1u);
    return eax;
    return eax;
}

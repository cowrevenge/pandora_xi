/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087160 */
#define XI_TYPED
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

uint32_t quest_window_update_buttons_touch_globals_helper(void)
{
    uint32_t eax = g_104807ec.f_0_4;
    eax >>= 1;
    eax = (eax & 0xFFFFFF00u) | (eax & 1u);
    return eax;
    return eax;
}

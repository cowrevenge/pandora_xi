/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ee40 */
#define XI_TYPED
#include "KaCompass_toggle_clock_1021ee40.h"

void KaCompass_toggle_clock(void)
{
    if (g_10666e84 == 0)
    {
        return;
    }
    g_10666e84->f_2e = (uint8_t)(g_10666e84->f_2e == '\0');
    return;
}

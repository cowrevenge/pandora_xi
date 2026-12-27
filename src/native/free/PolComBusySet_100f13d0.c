/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f13d0 */
#define XI_TYPED
#include "PolComBusySet_100f13d0.h"

void PolComBusySet(uint32_t param_1)
{
    g_104df774->f_0 = (uint32_t)(g_104df774->f_0 | (1 << (param_1 & 0x1f)));
    return;
}

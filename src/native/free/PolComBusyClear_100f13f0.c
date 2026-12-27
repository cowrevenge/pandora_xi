/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f13f0 */
#define XI_TYPED
#include "PolComBusyClear_100f13f0.h"

void PolComBusyClear(uint32_t param_1)
{
    *((uint32_t *)g_104df774) = (uint32_t)((*((uint32_t *)g_104df774)) & (~(1 << (param_1 & 0x1f))));
    return;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f13f0 */
#define XI_TYPED
#include "PolComBusyClear_100f13f0.h"

void PolComBusyClear(uint32_t param_1)
{
    uintptr_t t1;
    t1 = (uint32_t)((struct o_n22099 *)g_104df774)->f_0 & (~(1u << (param_1 & 0x1fu)));
    ((struct o_n22099 *)g_104df774)->f_0 = t1;
    return;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f13d0 */
#define XI_TYPED
#include "PolComBusySet_100f13d0.h"

void PolComBusySet(uint32_t param_1)
{
    uintptr_t t1;
    t1 = ((struct o_n22099 *)g_104df774)->f_0;
    ((struct o_n22099 *)g_104df774)->f_0 = (uint32_t)((uint32_t)t1 | (1u << (param_1 & 0x1fu)));
    return;
}

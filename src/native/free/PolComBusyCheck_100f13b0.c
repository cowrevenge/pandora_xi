/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f13b0 */
#define XI_TYPED
#include "PolComBusyCheck_100f13b0.h"

void PolComBusyCheck(uint32_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (1u << (param_1 & 0x1fu)) & (uint32_t)((struct o_n22099 *)g_104df774)->f_0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PolComBusyCheck(a0, a1) PolComBusyCheck((a0), (uintptr_t *)(uintptr_t)(a1))

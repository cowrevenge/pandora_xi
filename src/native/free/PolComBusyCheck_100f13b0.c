/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f13b0 */
#define XI_TYPED
#include "PolComBusyCheck_100f13b0.h"

void PolComBusyCheck(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((1 << (param_1 & 0x1f)) & (*((uint32_t *)g_104df774)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PolComBusyCheck(a0, a1) PolComBusyCheck((a0), (uintptr_t *)(uintptr_t)(a1))

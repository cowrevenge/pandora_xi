/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010d10 */
#define XI_TYPED
#include "AppStartup_IncrementShort6_10010d10.h"

uintptr_t AppStartup_IncrementShort6(struct o_10010d10_0 *param_1, uintptr_t in_eax)
{
    uint32_t t1;
    t1 = param_1->f_6;
    param_1->f_6 = (uint16_t)((uint16_t)(t1 + 1u));
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppStartup_IncrementShort6(a0, a1) ((uint32_t)(uintptr_t)AppStartup_IncrementShort6((struct o_10010d10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))

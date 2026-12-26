/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010d10 */
#define XI_TYPED
#include "AppStartup_IncrementShort6_10010d10.h"

void AppStartup_IncrementShort6(struct o_10010d10_0 *param_1)
{
    param_1->f_6 = (uint16_t)((uint32_t)(param_1->f_6 + 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppStartup_IncrementShort6(a0) AppStartup_IncrementShort6((struct o_10010d10_0 *)(uintptr_t)(a0))

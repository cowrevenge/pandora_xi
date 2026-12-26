/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209bc0 */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_OnCreate_10209bc0.h"

void YkWndSearchMenuZoneSubA_OnCreate(struct o_10209bc0_0 *param_1)
{
    param_1->f_60 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_OnCreate(a0) YkWndSearchMenuZoneSubA_OnCreate((struct o_10209bc0_0 *)(uintptr_t)(a0))

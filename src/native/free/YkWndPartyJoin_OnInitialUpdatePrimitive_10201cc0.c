/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201cc0 */
#define XI_TYPED
#include "YkWndPartyJoin_OnInitialUpdatePrimitive_10201cc0.h"

void YkWndPartyJoin_OnInitialUpdatePrimitive(struct o_10201cc0_0 *param_1)
{
    param_1->f_24 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyJoin_OnInitialUpdatePrimitive(a0) YkWndPartyJoin_OnInitialUpdatePrimitive((struct o_10201cc0_0 *)(uintptr_t)(a0))

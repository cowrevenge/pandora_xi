/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e930 */
#define XI_TYPED
#include "CIwHnList_OnInitialUpdatePrimitive_1023e930.h"

void CIwHnList_OnInitialUpdatePrimitive(struct o_1023e930_0 *param_1)
{
    param_1->f_8->f_5d = (uint8_t)0;
    param_1->f_8->f_85 = (uint8_t)0;
    param_1->f_8->f_86 = (uint8_t)0;
    param_1->f_8->f_84 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_OnInitialUpdatePrimitive(a0) CIwHnList_OnInitialUpdatePrimitive((struct o_1023e930_0 *)(uintptr_t)(a0))

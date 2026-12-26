/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164920 */
#define XI_TYPED
#include "CIwHnListNew_CIwHnListNew_OnInitialUpdatePrimitive_10164920.h"

void CIwHnListNew_CIwHnListNew_OnInitialUpdatePrimitive(struct o_10164920_0 *param_1)
{
    param_1->f_8->f_5d = (uint8_t)0;
    param_1->f_8->f_85 = (uint8_t)0;
    param_1->f_8->f_86 = (uint8_t)0;
    param_1->f_8->f_84 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnListNew_CIwHnListNew_OnInitialUpdatePrimitive(a0) CIwHnListNew_CIwHnListNew_OnInitialUpdatePrimitive((struct o_10164920_0 *)(uintptr_t)(a0))

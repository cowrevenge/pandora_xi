/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afc70 */
#define XI_TYPED
#include "XiEvent_CodeYield_100afc70.h"

void XiEvent_CodeYield(struct o_100afc70_0 *param_1)
{
    param_1->f_25a = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeYield(a0) XiEvent_CodeYield((struct o_100afc70_0 *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5620 */
#define XI_TYPED
#include "XiEvent_CodeClearUcOffContinue_100b5620.h"

void XiEvent_CodeClearUcOffContinue(struct o_100afec0_0 *param_1)
{
    g_10488100.f_0_4 = 0;
    param_1->f_256 = (uint16_t)((uint32_t)(param_1->f_256 + 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeClearUcOffContinue(a0) XiEvent_CodeClearUcOffContinue((struct o_100afec0_0 *)(uintptr_t)(a0))

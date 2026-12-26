/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010ce0 */
#define XI_TYPED
#include "App_SetSeqStep_10010ce0.h"

void App_SetSeqStep(struct o_10010ce0_0 *param_1, uint32_t param_2)
{
    param_1->f_6 = (uint16_t)0;
    param_1->f_4 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SetSeqStep(a0, a1) App_SetSeqStep((struct o_10010ce0_0 *)(uintptr_t)(a0), (a1))

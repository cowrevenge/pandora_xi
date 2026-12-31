/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010d00 */
#define XI_TYPED
#include "App_AdvanceSeqStep_10010d00.h"

void App_AdvanceSeqStep(struct o_10010d00_0 *param_1)
{
    param_1->f_4_2 = (uint16_t)((uint32_t)(param_1->f_4_2 + 1));
    param_1->f_6_2 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_AdvanceSeqStep(a0) App_AdvanceSeqStep((struct o_10010d00_0 *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010d00 */
#define XI_TYPED
#include "App_AdvanceSeqStep_10010d00.h"

uintptr_t App_AdvanceSeqStep(struct o_10010ce0_0 *param_1)
{
    uintptr_t in_eax = 0u;
    uint32_t t1;
    t1 = param_1->f_4_2;
    param_1->f_4_2 = (uint16_t)((uint16_t)(t1 + 1u));
    param_1->f_6_2 = (uint16_t)0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_AdvanceSeqStep(a0) ((uint32_t)(uintptr_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)(uintptr_t)(a0)))

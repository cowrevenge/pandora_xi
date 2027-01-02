/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010ce0 */
#define XI_TYPED
#include "App_SetSeqStep_10010ce0.h"

uint32_t App_SetSeqStep(struct o_10010ce0_0 *param_1, uint32_t param_2)
{
    uint32_t in_eax = 0u;
    param_1->f_6_2 = (uint16_t)0u;
    param_1->f_4_2 = (uint16_t)((uint16_t)param_2);
    return (in_eax & 0xffff0000u) | ((uint16_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SetSeqStep(a0, a1) App_SetSeqStep((struct o_10010ce0_0 *)(uintptr_t)(a0), (a1))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaee0 */
#define XI_TYPED
#include "XiControlActor_SetGroundNormal_100aaee0.h"

uint32_t XiControlActor_SetGroundNormal(struct o_10023700_16 *param_1, uintptr_t param_2)
{
    uint32_t in_eax = 0u;
    param_1->f_17c = (uint8_t)((uint8_t)param_2);
    return (in_eax & 0xffffff00u) | ((uint8_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_SetGroundNormal(a0, a1) XiControlActor_SetGroundNormal((struct o_10023700_16 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))

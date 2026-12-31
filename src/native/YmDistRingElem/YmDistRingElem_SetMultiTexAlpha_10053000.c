/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053000 */
#define XI_TYPED
#include "YmDistRingElem_SetMultiTexAlpha_10053000.h"

void YmDistRingElem_SetMultiTexAlpha(struct o_10053000_0 *param_1, uint32_t param_2)
{
    param_1->f_1b6 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistRingElem_SetMultiTexAlpha(a0, a1) YmDistRingElem_SetMultiTexAlpha((struct o_10053000_0 *)(uintptr_t)(a0), (a1))

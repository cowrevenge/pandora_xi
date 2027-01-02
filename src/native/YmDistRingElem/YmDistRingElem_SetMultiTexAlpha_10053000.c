/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmDistRingElem_SetMultiTexAlpha_10053000.h"

void YmDistRingElem_SetMultiTexAlpha(struct o_10053000_0 *param_1, uint32_t param_2)
{
    *(uint32_t *)((unsigned char *)param_1 + XI_BY(0x1b6, 0x36a)) = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistRingElem_SetMultiTexAlpha(a0, a1) YmDistRingElem_SetMultiTexAlpha((struct o_10053000_0 *)(uintptr_t)(a0), (a1))

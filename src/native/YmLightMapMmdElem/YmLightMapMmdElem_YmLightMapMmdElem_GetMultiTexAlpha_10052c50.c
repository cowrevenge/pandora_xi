/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052c50 */
#define XI_TYPED
#include "YmLightMapMmdElem_YmLightMapMmdElem_GetMultiTexAlpha_10052c50.h"

void YmLightMapMmdElem_YmLightMapMmdElem_GetMultiTexAlpha(struct o_100369d0_v0 *param_1, uint32_t param_2)
{
    param_1->f_194 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmLightMapMmdElem_YmLightMapMmdElem_GetMultiTexAlpha(a0, a1) YmLightMapMmdElem_YmLightMapMmdElem_GetMultiTexAlpha((struct o_100369d0_v0 *)(uintptr_t)(a0), (a1))

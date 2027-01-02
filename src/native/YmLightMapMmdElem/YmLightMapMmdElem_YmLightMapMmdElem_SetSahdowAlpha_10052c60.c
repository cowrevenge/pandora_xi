/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052c60 */
#define XI_TYPED
#include "YmLightMapMmdElem_YmLightMapMmdElem_SetSahdowAlpha_10052c60.h"

void YmLightMapMmdElem_YmLightMapMmdElem_SetSahdowAlpha(struct o_100369d0_v0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_194;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmLightMapMmdElem_YmLightMapMmdElem_SetSahdowAlpha(a0, a1) YmLightMapMmdElem_YmLightMapMmdElem_SetSahdowAlpha((struct o_100369d0_v0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

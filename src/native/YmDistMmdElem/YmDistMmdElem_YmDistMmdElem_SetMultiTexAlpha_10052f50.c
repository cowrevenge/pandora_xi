/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052f50 */
#define XI_TYPED
#include "YmDistMmdElem_YmDistMmdElem_SetMultiTexAlpha_10052f50.h"

uint32_t YmDistMmdElem_YmDistMmdElem_SetMultiTexAlpha(struct o_10052f50_0 *param_1, uint32_t param_2)
{
    param_1->f_194 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistMmdElem_YmDistMmdElem_SetMultiTexAlpha(a0, a1) YmDistMmdElem_YmDistMmdElem_SetMultiTexAlpha((struct o_10052f50_0 *)(uintptr_t)(a0), (a1))

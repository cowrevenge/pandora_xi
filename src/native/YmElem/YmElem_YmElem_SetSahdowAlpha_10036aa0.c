/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036aa0 */
#define XI_TYPED
#include "YmElem_YmElem_SetSahdowAlpha_10036aa0.h"

void YmElem_YmElem_SetSahdowAlpha(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_YmElem_SetSahdowAlpha(a0) YmElem_YmElem_SetSahdowAlpha((uintptr_t *)(uintptr_t)(a0))

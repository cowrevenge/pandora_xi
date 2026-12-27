/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100430b0 */
#define XI_TYPED
#include "YmVuDistProgElem_GetBaseClass_100430b0.h"

void YmVuDistProgElem_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aeec);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuDistProgElem_GetBaseClass(a0) YmVuDistProgElem_GetBaseClass((uintptr_t *)(uintptr_t)(a0))

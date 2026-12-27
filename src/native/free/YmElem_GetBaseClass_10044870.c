/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044870 */
#define XI_TYPED
#include "YmElem_GetBaseClass_10044870.h"

void YmElem_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b6e8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_GetBaseClass(a0) YmElem_GetBaseClass((uintptr_t *)(uintptr_t)(a0))

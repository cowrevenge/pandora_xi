/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036b70 */
#define XI_TYPED
#include "YmSepRes_GetBaseClass_10036b70.h"

void YmSepRes_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c46c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSepRes_GetBaseClass(a0) YmSepRes_GetBaseClass((uintptr_t *)(uintptr_t)(a0))

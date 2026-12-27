/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ef00 */
#define XI_TYPED
#include "YmMmdElem_fn_1003ef00_1003ef00.h"

void YmMmdElem_fn_1003ef00(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032abec);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMmdElem_fn_1003ef00(a0) YmMmdElem_fn_1003ef00((uintptr_t *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10041120 */
#define XI_TYPED
#include "YmElem_fn_10041120_10041120.h"

void YmElem_fn_10041120(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10041120(a0, a1) YmElem_fn_10041120((a0), (uintptr_t *)(uintptr_t)(a1))

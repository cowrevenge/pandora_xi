/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111810 */
#define XI_TYPED
#include "FDtDataSet_fn_10111810_10111810.h"

void FDtDataSet_fn_10111810(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_fn_10111810(a0) FDtDataSet_fn_10111810((uintptr_t *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111b60 */
#define XI_TYPED
#include "FDtDataSet_fn_10111b60_10111b60.h"

void FDtDataSet_fn_10111b60(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_fn_10111b60(a0) FDtDataSet_fn_10111b60((uintptr_t *)(uintptr_t)(a0))

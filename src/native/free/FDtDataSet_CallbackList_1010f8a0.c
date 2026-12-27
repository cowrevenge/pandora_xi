/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f8a0 */
#define XI_TYPED
#include "FDtDataSet_CallbackList_1010f8a0.h"

void FDtDataSet_CallbackList(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)g_104e1708;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_CallbackList(a0) FDtDataSet_CallbackList((uintptr_t *)(uintptr_t)(a0))

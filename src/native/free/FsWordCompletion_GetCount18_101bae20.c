/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bae20 */
#define XI_TYPED
#include "FsWordCompletion_GetCount18_101bae20.h"

void FsWordCompletion_GetCount18(struct o_101bae20_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_18;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_GetCount18(a0, a1) FsWordCompletion_GetCount18((struct o_101bae20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

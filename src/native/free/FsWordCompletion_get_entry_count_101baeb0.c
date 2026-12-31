/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101baeb0 */
#define XI_TYPED
#include "FsWordCompletion_get_entry_count_101baeb0.h"

void FsWordCompletion_get_entry_count(struct o_101baeb0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_get_entry_count(a0, a1) FsWordCompletion_get_entry_count((struct o_101baeb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bbe50 */
#define XI_TYPED
#include "FsWordCompletion_isEntryListDone_101bbe50.h"

void FsWordCompletion_isEntryListDone(struct o_101bbe50_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_204 != 1)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_isEntryListDone(a0, a1) FsWordCompletion_isEntryListDone((struct o_101bbe50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

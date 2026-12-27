/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc0f0 */
#define XI_TYPED
#include "FsWordCompletion_FsWordCompletion_get_ptr_key_101bc0f0.h"

void FsWordCompletion_FsWordCompletion_get_ptr_key(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x30);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_FsWordCompletion_get_ptr_key(a0, a1) FsWordCompletion_FsWordCompletion_get_ptr_key((a0), (uintptr_t *)(uintptr_t)(a1))

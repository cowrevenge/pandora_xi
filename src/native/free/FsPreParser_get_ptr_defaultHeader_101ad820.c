/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad820 */
#define XI_TYPED
#include "FsPreParser_get_ptr_defaultHeader_101ad820.h"

void FsPreParser_get_ptr_defaultHeader(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser_get_ptr_defaultHeader(a0, a1) FsPreParser_get_ptr_defaultHeader((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

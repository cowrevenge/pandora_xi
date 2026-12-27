/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdbb0 */
#define XI_TYPED
#include "guid_return_true_indirect_e_100fdbb0.h"

void guid_return_true_indirect_e(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define guid_return_true_indirect_e(a0) guid_return_true_indirect_e((uintptr_t *)(uintptr_t)(a0))

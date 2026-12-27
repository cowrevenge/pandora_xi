/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126340 */
#define XI_TYPED
#include "CTkObject_return_true_indirect_10126340.h"

void CTkObject_return_true_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObject_return_true_indirect(a0) CTkObject_return_true_indirect((uintptr_t *)(uintptr_t)(a0))

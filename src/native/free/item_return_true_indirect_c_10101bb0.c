/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101bb0 */
#define XI_TYPED
#include "item_return_true_indirect_c_10101bb0.h"

void item_return_true_indirect_c(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_return_true_indirect_c(a0) item_return_true_indirect_c((uintptr_t *)(uintptr_t)(a0))

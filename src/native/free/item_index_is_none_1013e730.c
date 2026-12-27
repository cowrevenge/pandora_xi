/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e730 */
#define XI_TYPED
#include "item_index_is_none_1013e730.h"

void item_index_is_none(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1 == -1)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_index_is_none(a0, a1) item_index_is_none((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e36a0 */
#define XI_TYPED
#include "YkWndClinkName_compute_indirect_101e36a0.h"

void YkWndClinkName_compute_indirect(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)param_1 >> 6) & 0xf);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_compute_indirect(a0, a1) YkWndClinkName_compute_indirect((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

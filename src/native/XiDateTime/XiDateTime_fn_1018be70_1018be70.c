/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018be70 */
#define XI_TYPED
#include "XiDateTime_fn_1018be70_1018be70.h"

void XiDateTime_fn_1018be70(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 * 7);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_fn_1018be70(a0, a1) XiDateTime_fn_1018be70((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

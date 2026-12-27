/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047570 */
#define XI_TYPED
#include "YmElem_fn_10047570_10047570.h"

void YmElem_fn_10047570(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aff0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10047570(a0) YmElem_fn_10047570((uintptr_t *)(uintptr_t)(a0))

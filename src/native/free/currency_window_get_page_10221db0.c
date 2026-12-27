/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221db0 */
#define XI_TYPED
#include "currency_window_get_page_10221db0.h"

void currency_window_get_page(struct o_1005e640_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_38;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define currency_window_get_page(a0, a1) currency_window_get_page((struct o_1005e640_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

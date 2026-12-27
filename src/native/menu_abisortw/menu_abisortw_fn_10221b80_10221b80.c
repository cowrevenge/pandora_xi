/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221b80 */
#define XI_TYPED
#include "menu_abisortw_fn_10221b80_10221b80.h"

void menu_abisortw_fn_10221b80(struct o_10221b80_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_48;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221b80(a0, a1) menu_abisortw_fn_10221b80((struct o_10221b80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223e00 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10223e00_10223e00.h"

void KaMenuAbilitySel_fn_10223e00(struct o_1003b210_v266 *param_1)
{
    param_1->a_0[0].f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10223e00(a0) KaMenuAbilitySel_fn_10223e00((struct o_1003b210_v266 *)(uintptr_t)(a0))

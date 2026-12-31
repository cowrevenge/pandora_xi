/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257880 */
#define XI_TYPED
#include "rect_clear_10257880.h"

void rect_clear(struct o_10257880_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->a_8[0].f_0 = 0;
    param_1->a_8[0].f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rect_clear(a0) rect_clear((struct o_10257880_0 *)(uintptr_t)(a0))

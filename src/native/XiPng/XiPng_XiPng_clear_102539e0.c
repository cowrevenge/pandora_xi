/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102539e0 */
#define XI_TYPED
#include "XiPng_XiPng_clear_102539e0.h"

void XiPng_XiPng_clear(struct o_102539e0_0 *param_1)
{
    param_1->a_0[0].f_4 = 0;
    param_1->f_204 = 0;
    param_1->f_208 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_XiPng_clear(a0) XiPng_XiPng_clear((struct o_102539e0_0 *)(uintptr_t)(a0))

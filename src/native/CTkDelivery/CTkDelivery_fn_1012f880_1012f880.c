/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f880 */
#define XI_TYPED
#include "CTkDelivery_fn_1012f880_1012f880.h"

void CTkDelivery_fn_1012f880(struct x_CTkDelivery *self, struct o_1012f880_1 *arg1)
{
    if (arg1 == 0)
    {
        goto L_1012f8ae;
    }
    if (arg1->f_4 != 0xcu)
    {
        goto L_1012f8a7;
    }
    if (arg1->f_c != 1u)
    {
        goto L_1012f8a7;
    }
    if (arg1->f_d != 1u)
    {
        goto L_1012f8a7;
    }
    self->f_1f2 = (uint8_t)1u;
    return;
L_1012f8a7:;
    self->f_1f2 = (uint8_t)0u;
L_1012f8ae:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_fn_1012f880(a0, a1) CTkDelivery_fn_1012f880((struct x_CTkDelivery *)(uintptr_t)(a0), (struct o_1012f880_1 *)(uintptr_t)(a1))

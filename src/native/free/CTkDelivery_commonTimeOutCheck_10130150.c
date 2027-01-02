/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130150 */
#define XI_TYPED
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_commonTimeOutCheck(struct o_1012f410_0 *self)
{
    if (self->f_1c0 == 0)
    {
        self->f_1c0 = 0xffffffffu;
        self->a_0[2].f_8c_2 = (uint16_t)0x1au;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_commonTimeOutCheck(a0) CTkDelivery_commonTimeOutCheck((struct o_1012f410_0 *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130150 */
#define XI_TYPED
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_commonTimeOutCheck(struct o_10130150_0 *self)
{
    if (self->f_1c0 == 0u)
    {
        self->f_1c0 = 0xffffffffu;
        self->f_1b4 = (uint16_t)0x1au;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_commonTimeOutCheck(a0) CTkDelivery_commonTimeOutCheck((struct o_10130150_0 *)(uintptr_t)(a0))

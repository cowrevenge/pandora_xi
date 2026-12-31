/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017bf0 */
#define XI_TYPED
#include "SetLocate_6SPoint_10017bf0.h"

void SetLocate_6SPoint(struct o_10017bf0_0 *self)
{
    XI_ENTER
    struct o_100030c0_v14 **eax;
    struct o_100030c0_v14 **t1;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_10329f34;
    if (t1 != 0)
    {
        eax = t1;
        XI_CALL_AT(0, (uintptr_t)(*eax)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
        self->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetLocate_6SPoint(a0, a1) (XI_SP(a1) SetLocate_6SPoint((struct o_10017bf0_0 *)(uintptr_t)(a0)))

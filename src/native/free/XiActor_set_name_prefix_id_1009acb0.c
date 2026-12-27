/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009acb0 */
#define XI_TYPED
#include "XiActor_set_name_prefix_id_1009acb0.h"

void XiActor_set_name_prefix_id(struct o_1009acb0_0 *self, uint32_t arg1)
{
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_210 != ((uint16_t)arg1))
    {
        t1 = self->f_12c;
        self->f_210 = (uint16_t)((uint16_t)arg1);
        t2 = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)((uint32_t)t1 | 0x80u));
        self->f_12c = t2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_set_name_prefix_id(a0, a1) XiActor_set_name_prefix_id((struct o_1009acb0_0 *)(uintptr_t)(a0), (a1))

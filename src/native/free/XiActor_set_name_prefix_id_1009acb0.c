/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009acb0 */
#define XI_TYPED
#include "XiActor_set_name_prefix_id_1009acb0.h"

uint32_t XiActor_set_name_prefix_id(struct o_1009acb0_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t eax;
    t1 = self->f_210;
    if (((uint16_t)t1) != ((uint16_t)arg1))
    {
        t2 = self->a_0[9].f_c_4;
        self->f_210 = (uint16_t)((uint16_t)arg1);
        t3 = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)((uint32_t)t2 | 0x80u));
        self->a_0[9].f_c_4 = t3;
    }
    return ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_set_name_prefix_id(a0, a1, a2) XiActor_set_name_prefix_id((struct o_1009acb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))

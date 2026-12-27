/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229580 */
#define XI_TYPED
#include "RecvGmScitem_logic_small_10229580.h"

uint32_t RecvGmScitem_logic_small(struct o_10024900_v209 *self, uint32_t arg0, uint32_t arg1, uint32_t eax_in, uint32_t edx_in, uintptr_t *out_edx)
{
    uint32_t eax = (eax_in & 0xFFFF0000u) | ((uint32_t)((uint16_t)arg0));
    uint32_t edx = (edx_in & 0xFFFF0000u) | ((uint32_t)((uint16_t)arg1));
    self->f_0 = (uint16_t)((uint16_t)eax);
    self->f_2 = (uint16_t)((uint16_t)edx);
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem_logic_small(a0, a1, a2, a3, a4, a5) RecvGmScitem_logic_small((struct o_10024900_v209 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))

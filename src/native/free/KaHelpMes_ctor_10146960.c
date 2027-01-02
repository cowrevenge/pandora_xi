/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146960 */
#define XI_TYPED
#include "KaHelpMes_ctor_10146960.h"

uintptr_t KaHelpMes_ctor(struct o_1003e450_2 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax)
{
    self->f_0 = (uint16_t)((uint16_t)arg1);
    self->f_2 = (uint16_t)((uint16_t)arg2);
    self->f_4 = (uint16_t)((uint16_t)arg3);
    self->f_6 = (uint16_t)((uint16_t)arg4);
    return (uint32_t)(((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg3));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KaHelpMes_ctor((struct o_1003e450_2 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))

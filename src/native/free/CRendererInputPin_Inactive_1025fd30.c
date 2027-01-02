/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fd30 */
#define XI_TYPED
#include "CRendererInputPin_Inactive_1025fd30.h"

uintptr_t CRendererInputPin_Inactive(struct o_1025fd30_0 *self, uint32_t in_edx)
{
    self->a_0[1].f_4_1 = (uint8_t)0u;
    return XI_CALL((uintptr_t)self->f_d8->f_0->f_78, 0x17u, (uintptr_t)self->f_d8->f_0, (uintptr_t)self->f_d8, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_Inactive(a0, a1) ((uint32_t)(uintptr_t)CRendererInputPin_Inactive((struct o_1025fd30_0 *)(uintptr_t)(a0), (a1)))

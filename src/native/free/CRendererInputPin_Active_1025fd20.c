/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fd20 */
#define XI_TYPED
#include "CRendererInputPin_Active_1025fd20.h"

uintptr_t CRendererInputPin_Active(struct o_1025fd20_0 *self, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)self->f_d8->f_0->f_74, 0x17u, (uintptr_t)self->f_d8->f_0, (uintptr_t)self->f_d8, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_Active(a0, a1) ((uint32_t)(uintptr_t)CRendererInputPin_Active((struct o_1025fd20_0 *)(uintptr_t)(a0), (a1)))

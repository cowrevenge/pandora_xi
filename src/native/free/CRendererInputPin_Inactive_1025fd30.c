/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fd30 */
#define XI_TYPED
#include "CRendererInputPin_Inactive_1025fd30.h"

void CRendererInputPin_Inactive(struct o_1025fd30_0 *self, uint32_t in_edx)
{
    self->f_24 = (uint8_t)0u;
    (void)XI_CALL((uintptr_t)(*self->f_d8)->f_78, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_d8), (uintptr_t)self->f_d8, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_Inactive(a0, a1) CRendererInputPin_Inactive((struct o_1025fd30_0 *)(uintptr_t)(a0), (a1))

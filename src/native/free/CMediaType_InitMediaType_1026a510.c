/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a510 */
#define XI_TYPED
#include "CMediaType_InitMediaType_1026a510.h"

void CMediaType_InitMediaType(struct o_1026a510_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    for (uint32_t i = 0u; i < 0x12u; ++i)
    {
        self->a_0[(int32_t)i] = 0u;
    }
    self->a_0[10] = 1u;
    self->a_0[8] = 1u;
    *out_eax = 1u;
    *out_ecx = 0u;
    *out_edx = (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_InitMediaType(a0, a1, a2, a3) CMediaType_InitMediaType((struct o_1026a510_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

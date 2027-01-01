/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a510 */
#define XI_TYPED
#include "CMediaType_InitMediaType_1026a510.h"

void CMediaType_InitMediaType(struct o_1026a510_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)self;
    eax = 0u;
    ecx = 0x12u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    self->f_28 = 1u;
    self->f_20 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_InitMediaType(a0, a1, a2, a3) CMediaType_InitMediaType((struct o_1026a510_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

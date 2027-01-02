/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e650 */
#define XI_TYPED
#include "SkyDome_AddToByte0_1003e650.h"

uint32_t SkyDome_AddToByte0(struct o_100384b0_v27 *self, uintptr_t arg, uintptr_t in_eax, uintptr_t *out_edx)
{
    uint8_t al = (uint8_t)arg;
    uint8_t dl = self->f_0_1;
    uint8_t sum = (uint8_t)(dl + al);
    self->f_0_1 = (uint8_t)sum;
    *out_edx = ((uint32_t)(*out_edx) & 0xFFFFFF00u) | sum;
    return ((uint32_t)in_eax & 0xFFFFFF00u) | al;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddToByte0(a0, a1, a2, a3) SkyDome_AddToByte0((struct o_100384b0_v27 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

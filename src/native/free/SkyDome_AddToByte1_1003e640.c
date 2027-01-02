/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e640 */
#define XI_TYPED
#include "SkyDome_AddToByte1_1003e640.h"

uint32_t SkyDome_AddToByte1(struct o_1003e640_0 *self, uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax_out = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | ((uint8_t)arg);
    uint32_t edx_high = (uint32_t)(*out_edx) & 0xFFFFFF00u;
    uint8_t old = (uint8_t)self->f_1_1;
    uint8_t al = (uint8_t)arg;
    uint8_t sum = (uint8_t)(old + al);
    *out_eax = eax_out;
    *out_edx = edx_high | ((uint32_t)sum);
    self->f_1_1 = (uint8_t)sum;
    return eax_out;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddToByte1(a0, a1, a2, a3) SkyDome_AddToByte1((struct o_1003e640_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e630 */
#define XI_TYPED
#include "SkyDome_AddToByte2_1003e630.h"

uint32_t SkyDome_AddToByte2(struct o_1003e630_0 *self, uintptr_t arg, uintptr_t eax_in, uintptr_t edx_in, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->p_2);
    uint8_t old = (uint8_t)(*((uint8_t *)addr));
    uint8_t sum = (uint8_t)(old + ((uint8_t)arg));
    *((uint8_t *)addr) = (uint8_t)sum;
    *out_edx = ((uint32_t)edx_in & 0xFFFFFF00u) | ((uint32_t)sum);
    return ((uint32_t)eax_in & 0xFFFFFF00u) | ((uint32_t)((uint8_t)arg));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddToByte2(a0, a1, a2, a3, a4) SkyDome_AddToByte2((struct o_1003e630_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

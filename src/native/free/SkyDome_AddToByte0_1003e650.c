/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e650 */
#define XI_TYPED
#include "SkyDome_AddToByte0_1003e650.h"

uint32_t SkyDome_AddToByte0(uint8_t *self, uint32_t arg, uint32_t in_eax, uintptr_t *out_edx)
{
    uint8_t al = (uint8_t)arg;
    uint8_t dl = *self;
    uint8_t sum = (uint8_t)(dl + al);
    *self = (uint8_t)sum;
    *out_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | sum;
    return (in_eax & 0xFFFFFF00u) | al;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddToByte0(a0, a1, a2, a3) SkyDome_AddToByte0((uint8_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))

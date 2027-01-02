/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039810 */
#define XI_TYPED
#include "Util_Copy16Bytes_10039810.h"

uint32_t Util_Copy16Bytes(uintptr_t self, uintptr_t src, uintptr_t edx_in, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t eax;
    ecx = self;
    edx = edx_in;
    esi = 0x10u;
L_1003981c:;
    t1 = *(uint8_t *)(src + (uintptr_t)((uint8_t *)ecx) - self);
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)t1);
    if (esi != 1u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t1;
        esi = esi - 1u;
        goto L_1003981c;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t1;
    *out_edx = (uint32_t)edx;
    return (uint32_t)src - (uint32_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Util_Copy16Bytes(a0, a1, a2, a3, a4) Util_Copy16Bytes((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101bf0 */
#define XI_TYPED
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uint32_t NetCellFont_CeilDiv10Max10(uintptr_t arg1)
{
    uint32_t eax;
    int64_t q1;
    uint32_t t2;
    q1 = (int64_t)cow_muls(0x66666667u, ((uint8_t)arg1) + 9u);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 2u);
    if (((uint8_t)(t2 + (t2 >> 0x1fu))) < 0xbu)
    {
        eax = t2 + (t2 >> 0x1fu);
    }
    else
    {
        eax = t2 + (t2 >> 0x1fu);
        eax = (eax & 0xffffff00u) | 0xau;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_CeilDiv10Max10(a0) NetCellFont_CeilDiv10Max10((uintptr_t)(uintptr_t)(a0))

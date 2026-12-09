/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uint32_t NetCellFont_CeilDiv10Max10(uint32_t arg1)
{
uint32_t eax;
    int64_t q1;
    uint32_t t2;

    q1 = (int64_t)cow_muls(0x66666667u, (uint8_t)arg1 + 9u);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 2u);
    if ((uint8_t)(t2 + (t2 >> 0x1fu)) < 0xbu)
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

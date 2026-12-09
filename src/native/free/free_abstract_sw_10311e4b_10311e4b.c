/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311e4b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_abstract_sw_10311e4b_10311e4b.h"

uint32_t free_abstract_sw_10311e4b(uint32_t arg1)
{
uint32_t eax;

    if (!(arg1 & 1u))
    {
        eax = 0u;
    }
    else
    {
        eax = 0x10u;
    }
    if ((arg1 & 4u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
    }
    if ((arg1 & 8u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 4u);
    }
    if ((arg1 & 0x10u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
    }
    if ((arg1 & 0x20u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 1u);
    }
    if ((arg1 & 2u) != 0u)
    {
        eax = eax | 0x80000u;
    }
    return eax;
    return eax;
}

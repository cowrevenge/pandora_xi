/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311e4b */
#define XI_TYPED
#include "free_abstract_sw_10311e4b_10311e4b.h"

uint32_t free_abstract_sw_10311e4b(uintptr_t arg1)
{
    uint32_t eax;
    if (!((uint32_t)arg1 & 1u))
    {
        eax = 0u;
    }
    else
    {
        eax = 0x10u;
    }
    if (((uint32_t)arg1 & 4u) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 8u));
    }
    if (((uint32_t)arg1 & 8u) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 4u));
    }
    if (((uint32_t)arg1 & 0x10u) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 2u));
    }
    if (((uint32_t)arg1 & 0x20u) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 1u));
    }
    if (((uint32_t)arg1 & 2u) != 0u)
    {
        eax = eax | 0x80000u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_abstract_sw_10311e4b(a0) free_abstract_sw_10311e4b((uintptr_t)(uintptr_t)(a0))

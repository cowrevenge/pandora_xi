/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entity_GetIndexedPtr_10097a40.h"

uint32_t Entity_GetIndexedPtr(unsigned char *self)
{
const uint32_t index = (uint32_t)xi_ld16(self + (674));
    if (index == 0u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + index * 4u));
    return 0u;
}

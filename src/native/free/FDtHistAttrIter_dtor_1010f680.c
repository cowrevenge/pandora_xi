/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistAttrIter_dtor_1010f680.h"

uint32_t FDtHistAttrIter_dtor(unsigned char *self)
{
uint32_t obj;
    uint32_t upper;
    uint32_t first;
    uint32_t second;

    obj = xi_ld32(self + (8));
    upper = obj & 0xFFFFFF00u;

    first = xi_ld32(XI_PTR(unsigned char *, obj) + (4));
    if (first == 0u)
    {
        return upper | 1u;
    }

    second = xi_ld32(XI_PTR(unsigned char *, obj) + (8));
    if (second == 0u)
    {
        return upper | 1u;
    }

    return upper;
    return 0u;
}

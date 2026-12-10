/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_copy_type_from_10071200.h"

uint32_t CMoResource_copy_type_from(unsigned char *self, uint32_t arg, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = arg;

    if (eax != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(self + (8), (uint32_t)(eax));
    }

    *out_edx = in_edx; /* original leaves edx unchanged */
    return eax;
    return eax;
}

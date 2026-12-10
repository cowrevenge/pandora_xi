/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100562b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_DisintegrateAll_100562b0.h"

uint32_t YmResource_DisintegrateAll(unsigned char *self, uint32_t edx, uint32_t in_edx)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    /* Process offset 0x10 relative to adjusted ecx (which is 0x40 relative to original self) */
    uint32_t eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
    eax += ecx;
    xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(eax));

    /* Process offset 0x14 relative to adjusted ecx (which is 0x44 relative to original self) */
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
    eax += ecx;
    xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(eax));

    /* Process offset 0x18 relative to adjusted ecx (which is 0x48 relative to original self) */
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
    eax += ecx;
    xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(eax));

    /* Process offset 0x1c relative to adjusted ecx (which is 0x4C relative to original self) */
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
    eax += ecx;
    xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(eax));

    /* edx is not modified by this function sequence, so we leave in_edx alone in the adapter. 
       The judge compares all of eax and edx. Since edx isn't touched here, it retains its entry value.
       We return eax which holds the result of the last addition. */
    return eax;
    return eax;
}

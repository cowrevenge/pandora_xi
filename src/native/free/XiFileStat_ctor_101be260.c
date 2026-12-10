/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileStat_ctor_101be260.h"

uint32_t XiFileStat_ctor(unsigned char *self, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (uint32_t)(uintptr_t)(self);
    *out_eax = 0u;
    *out_ecx = 8u;

    xi_st32(self + (0), (uint32_t)(0x10337c60u));

    for (uint32_t i = 0u; i < 8u; ++i)
    {
        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + i * 4u), (uint32_t)(0u));
        --in_ecx;
    }

    *out_eax = (uint32_t)(uintptr_t)(self);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}

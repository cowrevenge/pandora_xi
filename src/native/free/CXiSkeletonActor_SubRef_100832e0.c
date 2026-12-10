/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100832e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SubRef_100832e0.h"

uint32_t CXiSkeletonActor_SubRef(unsigned char *self, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u));
    uint32_t v = xi_ld32(XI_PTR(unsigned char *, addr) + (0));

    if (v != 0u)
    {
        v -= 1u;
        xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(v));
    }

    *out_edx = in_edx;   /* original never writes edx */
    return v;
    return 0u;
}

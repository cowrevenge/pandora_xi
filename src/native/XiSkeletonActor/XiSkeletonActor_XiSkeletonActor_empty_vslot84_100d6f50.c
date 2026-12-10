/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot84_100d6f50.h"

uint32_t XiSkeletonActor_XiSkeletonActor_empty_vslot84(struct XiSkeletonActor *self, uint32_t param, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8ACu);

    uint8_t dl = (uint8_t)param;
    uint8_t al = xi_ld8(XI_PTR(unsigned char *, addr) + (0));

    dl = (uint8_t)(dl + dl);
    dl = (uint8_t)(dl ^ al);
    dl = (uint8_t)(dl & 0x2u);
    dl = (uint8_t)(dl ^ al);

    const uint32_t final_eax = (in_eax & 0xFFFFFF00u) | (uint32_t)al;
    const uint32_t final_edx = (in_edx & 0xFFFFFF00u) | (uint32_t)dl;

    *out_eax = final_eax;
    *out_edx = final_edx;

    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(dl));

    return final_eax;
    return 0u;
}

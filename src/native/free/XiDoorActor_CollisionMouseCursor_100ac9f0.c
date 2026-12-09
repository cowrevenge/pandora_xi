/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_CollisionMouseCursor_100ac9f0.h"

uint32_t XiDoorActor_CollisionMouseCursor(uint32_t src, uint32_t dst, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = src;
    *out_edx = dst;

    const uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, src) + (12));
    *out_ecx = ecx;

    const uint32_t eax = (src & 0xFFFFFF00u) | 1u;
    *out_eax = eax;

    xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(ecx));

    return eax;
    return eax;
}

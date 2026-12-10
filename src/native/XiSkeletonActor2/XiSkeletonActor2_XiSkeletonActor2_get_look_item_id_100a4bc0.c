/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor2_XiSkeletonActor2_get_look_item_id_100a4bc0.h"

uint32_t XiSkeletonActor2_XiSkeletonActor2_get_look_item_id(struct XiSkeletonActor2 *self, uint32_t param, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = (uint32_t)(int32_t)(int8_t)param;
    uint32_t addr = (uint32_t)(uintptr_t)(self) + eax * 2u + 0xa12u;
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    *out_edx = in_edx;
    return eax;
    return eax;
}

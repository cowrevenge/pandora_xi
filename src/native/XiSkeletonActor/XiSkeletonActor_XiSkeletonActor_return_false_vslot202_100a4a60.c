/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_return_false_vslot202_100a4a60.h"

uint32_t XiSkeletonActor_XiSkeletonActor_return_false_vslot202(struct XiSkeletonActor *self, uint32_t arg)
{
uint32_t eax = arg;
    const uint32_t addr = (uint32_t)(eax + (uint32_t)(uintptr_t)(self) + 0x83Eu);
    eax = (eax & 0xFFFFFF00u) | (uint32_t)(uint8_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    return eax;
    return eax;
}

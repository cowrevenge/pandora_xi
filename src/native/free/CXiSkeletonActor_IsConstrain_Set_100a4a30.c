/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_IsConstrain_Set_100a4a30.h"

uint32_t CXiSkeletonActor_IsConstrain_Set(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t *out_edx)
{
uint8_t al = (uint8_t)arg0;
    uint8_t stored = (al == 1u) ? 1u : 0u;

    eax = (eax & 0xFFFFFF00u) | (uint32_t)stored;
    *out_edx = arg1;
    xi_st8(XI_PTRP(unsigned char *, arg1 + (uint32_t)(uintptr_t)(self) + 0x83Cu), (uint8_t)(stored));
    return eax;
    return eax;
}

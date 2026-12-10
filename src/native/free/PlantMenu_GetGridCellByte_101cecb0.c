/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cecb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PlantMenu_GetGridCellByte_101cecb0.h"

uint32_t PlantMenu_GetGridCellByte(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t t1;

    t1 = xi_ld8(XI_PTRP(unsigned char *, arg1 * 0xd0u + arg2 * 8u + arg3 + (uint32_t)(uintptr_t)(self)));
    return t1;
    return 0u;
}

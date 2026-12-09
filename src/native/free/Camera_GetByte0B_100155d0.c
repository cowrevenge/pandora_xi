/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100155d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_GetByte0B_100155d0.h"

uint32_t Camera_GetByte0B()
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x104568FCu));
    eax = (eax & 0xFFFFFF00u) | (uint32_t)(uint8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (11));

    return eax;
    return eax;
}

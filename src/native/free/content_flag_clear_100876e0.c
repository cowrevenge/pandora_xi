/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100876e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "content_flag_clear_100876e0.h"

void content_flag_clear(uint32_t param)
{
const uint32_t addr = 0x10480824u;

    uint32_t al = (uint8_t)param;
    al = (uint8_t)~(uint8_t)al;

    uint32_t cl = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    cl = (uint8_t)(cl & al);

    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)cl));
}

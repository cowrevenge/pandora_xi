/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_ClearBit0Slot_100e6370.h"

uint32_t NetCellFont_ClearBit0Slot(uint32_t param)
{
uint32_t eax = (uint32_t)(int32_t)(int16_t)param;
    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x104df770u));

    eax = (uint32_t)(eax << 8);
    eax = (uint32_t)(eax + ecx + 0xb8cu);

    uint32_t value = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((uint32_t)(value & 0xfffffffeu)));

    return eax;
    return eax;
}

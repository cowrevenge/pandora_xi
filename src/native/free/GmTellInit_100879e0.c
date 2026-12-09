/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100879e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GmTellInit_100879e0.h"

void GmTellInit(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;
    uint32_t t2;

    t1 = (XI_GLOBAL(uint32_t, 0x10480824u));
    XI_GLOBAL(uint32_t, 0x10480820u) = (uint16_t)((uint16_t)arg1);
;
    t2 = (XI_GLOBAL(uint32_t, 0x104808a8u));
    XI_GLOBAL(uint32_t, 0x10480824u) = (uint8_t)((uint8_t)(t1 | 4u));
;
    XI_GLOBAL(uint32_t, 0x10480822u) = (uint16_t)((uint16_t)arg2);
;
    XI_GLOBAL(uint32_t, 0x104808a8u) = (uint8_t)((uint8_t)(t2 | 1u));
;
    return;
}

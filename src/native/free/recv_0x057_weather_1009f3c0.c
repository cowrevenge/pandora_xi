/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x057_weather_1009f3c0.h"

void recv_0x057_weather(uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    XI_GLOBAL(uint32_t, 0x104807f8u) = (uint32_t)(t1);
;
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x104807f0u) = (uint16_t)((uint16_t)t2);
;
    t3 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10));
    XI_GLOBAL(uint32_t, 0x1047faacu) = (uint16_t)((uint16_t)t3);
;
    XI_GLOBAL(uint32_t, 0x104807f6u) = (uint8_t)(1u);
;
    *out_edx = (in_edx & 0xffff0000u) | t2;
    return;
}

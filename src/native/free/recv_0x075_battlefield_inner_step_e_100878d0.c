/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100878d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x075_battlefield_inner_step_e_100878d0.h"

void recv_0x075_battlefield_inner_step_e(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
uint32_t t1;
    uint32_t t2;

    t1 = (XI_GLOBAL(uint32_t, 0x10480824u));
    XI_GLOBAL(uint32_t, 0x10480804u) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x1048080cu) = (uint32_t)(arg3);
;
    t2 = (XI_GLOBAL(uint32_t, 0x104808a8u));
    XI_GLOBAL(uint32_t, 0x10480824u) = (uint8_t)((uint8_t)(t1 | 1u));
;
    XI_GLOBAL(uint32_t, 0x10480808u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x104808a8u) = (uint8_t)((uint8_t)(t2 | 1u));
;
    return;
}

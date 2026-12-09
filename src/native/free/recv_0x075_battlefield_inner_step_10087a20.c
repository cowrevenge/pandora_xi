/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x075_battlefield_inner_step_10087a20.h"

void recv_0x075_battlefield_inner_step(uint32_t arg1)
{
uint32_t t1;

    t1 = (XI_GLOBAL(uint32_t, 0x10480824u));
    XI_GLOBAL(uint32_t, 0x10480824u) = (uint8_t)((uint8_t)(t1 | 8u));
;
    XI_GLOBAL(uint32_t, 0x10480826u) = (uint8_t)((uint8_t)arg1);
;
    XI_GLOBAL(uint32_t, 0x104808a8u) = (uint8_t)((XI_GLOBAL(uint32_t, 0x104808a8u)) | 2u);
;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x075_battlefield_inner_step_d_10087910.h"

uint32_t recv_0x075_battlefield_inner_step_d(uint32_t eax_in)
{
uint32_t a = (XI_GLOBAL(uint32_t, 0x10480824u));
    XI_GLOBAL(uint32_t, 0x10480824u) = (uint8_t)((uint8_t)(a & 0xFEu));
;

    uint32_t b = (XI_GLOBAL(uint32_t, 0x104808a8u));
    uint32_t low = (b | 1u) & 0xFFu;
    XI_GLOBAL(uint32_t, 0x104808a8u) = (uint8_t)((uint8_t)low);
;

    return (eax_in & 0xFFFFFF00u) | low;
    return 0u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f5e7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_get_exp_1031f5e7_1031f5e7.h"

uint32_t free_get_exp_1031f5e7(uint32_t arg_0xa)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;

    return (uint32_t)(int16_t)(((arg_0xa >> 4u & 0xffff0000u) | (arg_0xa >> 4u & 0x7ffu)) - 0x3feu);
    return 0u;
}

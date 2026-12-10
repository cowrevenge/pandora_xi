/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b195.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_load_CW_1031b195_1031b195.h"

void free_load_CW_1031b195(uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x6, uint32_t *out_edx, uint32_t *out_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    arg_0x6 = (uint32_t)((t1 & 0x300u) | 0x7fu);
    *out_fcw = arg_0x6;
    *out_edx = (t1 & 0x300u) | 0x7fu;
    return;
}

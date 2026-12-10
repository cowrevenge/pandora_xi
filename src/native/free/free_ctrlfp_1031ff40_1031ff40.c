/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ff40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ctrlfp_1031ff40_1031ff40.h"

uint32_t free_ctrlfp_1031ff40(unsigned char *self, uint32_t arg1, uint32_t in_fcw, uint32_t arg_0x8, uint32_t *out_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x8;
    t2 = (uint32_t)(uintptr_t)((~t1 & (((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)in_fcw)) | (t1 & arg1));
    arg_0x8 = (uint32_t)(t2);
    t3 = in_fcw;
    *out_fcw = arg_0x8;
    return (uint32_t)(int16_t)t3;
    return 0u;
}

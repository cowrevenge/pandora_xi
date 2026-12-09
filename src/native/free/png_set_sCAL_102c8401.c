/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c8401.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_sCAL_102c8401.h"

void png_set_sCAL(uint32_t arg1, uint32_t arg2, uint32_t arg3, double arg_0x10, double arg_0x18)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u)
    {
        if (arg2 != 0u)
        {
            d1 = arg_0x10;
            xi_st8(XI_PTR(unsigned char *, arg2) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (9)) | 0x40u));
            xi_stf64(XI_PTR(unsigned char *, arg2) + (224), (uint64_t)(d1));
            d2 = arg_0x18;
            xi_st8(XI_PTR(unsigned char *, arg2) + (220), (uint8_t)((uint8_t)arg3));
            xi_stf64(XI_PTR(unsigned char *, arg2) + (232), (uint64_t)(d2));
        }
    }
    return;
}

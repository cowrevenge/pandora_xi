/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efd3a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_get_valid_102efd3a.h"

uint32_t D3DX_png_get_valid(uint32_t *sp0, uint32_t arg3, uint32_t edx0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t result;

    const uint32_t arg1 = arg_0x4;
    if (arg1 == 0u)
    {
        result = 0u;
    }
    else
    {
        const uint32_t arg2 = arg_0x8;
        if (arg2 == 0u)
        {
            result = 0u;
        }
        else
        {
            const uint32_t field = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            result = field & arg3;
        }
    }

    *out_edx = edx0;
    return result;
    return 0u;
}

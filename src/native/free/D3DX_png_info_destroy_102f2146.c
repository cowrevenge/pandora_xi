/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2146.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_info_destroy_102f2146.h"

uint32_t D3DX_png_info_destroy(uint32_t param_1, uint32_t param_2, uint32_t edx, uint32_t *out_ecx)
{
(void)param_1;

    uint32_t dest = param_2;
    for (uint32_t i = 0; i < 0x10u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, dest) + (0), (uint32_t)(0u));
        dest += 4u;
    }

    *out_ecx = 0u;
    /* edx is unchanged by the original. */
    return 0u;
    return 0u;
}

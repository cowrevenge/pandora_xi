/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarSetHairShader_10250780.h"

uint32_t StAvatarSetHairShader(uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) > 1)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            pnx_gcall(0x10270860u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2 + 1u));
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(arg2));
    }
    return 0u;
    return 0u;
}

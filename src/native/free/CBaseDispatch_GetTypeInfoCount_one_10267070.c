/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseDispatch_GetTypeInfoCount_one_10267070.h"

uint32_t CBaseDispatch_GetTypeInfoCount_one(uint32_t *sp0, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx = arg_0x4;
    ecx += 0x10u;
    arg_0x4 = (uint32_t)(ecx);

    uint32_t eax = arg_0x8;
    uint32_t result;

    if (eax == 0u)
    {
        result = 0x80004003u;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(1u));
        result = 0u;
    }

    *out_ecx = ecx;
    *out_edx = in_edx;
    return result;
    return eax;
}

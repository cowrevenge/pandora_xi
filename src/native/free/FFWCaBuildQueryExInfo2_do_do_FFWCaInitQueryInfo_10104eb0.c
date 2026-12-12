/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_10104eb0.h"

void FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-100)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10104f00u)((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), arg1, 0xffffffffu, 0u, 0u, 0u, xi_ld32(pnx_sp0 + (-104)));
    t1 = in_ecx;
    if (arg3 == 0u)
    {
        ecx = t1;
    }
    else
    {
        ecx = t1;
        if (xi_ld8(pnx_sp0 + (-26)) & 1u)
        {
            if (xi_ld8(pnx_sp0 + (-92)) != 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-92));
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-92));
                xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(1u));
            }
        }
    }
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101041e0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), arg2);
    t3 = in_edx;
    *out_edx = t3;
    return;
}

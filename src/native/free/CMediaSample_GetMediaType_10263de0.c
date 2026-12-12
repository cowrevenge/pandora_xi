/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_GetMediaType_10263de0.h"

uint32_t CMediaSample_GetMediaType(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) & 8u) != 0u) goto L_10263dfc;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    return 1u;
L_10263dfc: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1026a660u)(t1);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    *out_edx = arg2;
    return (-(t2 != 0u) & 0x7ff8fff2u) - 0x7ff8fff2u;
    return 0u;
}

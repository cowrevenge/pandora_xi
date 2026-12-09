/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_InitIndices_10250da0.h"

uint32_t StAvatar_InitIndices(uint32_t arg1)
{
if (arg1 != 0u) goto L_10250dae;
    return 0xffffffffu;
L_10250dae: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    return 0u;
    return 0u;
}

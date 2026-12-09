/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopTrackSetIndex_10289f10.h"

uint32_t sqopTrackSetIndex(uint32_t arg1, uint32_t arg2)
{
if ((int32_t)arg2 < 0) goto L_10289f24;
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) goto L_10289f24;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg2));
    return arg2;
L_10289f24: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xffffffffu));
    return 0xffffffffu;
    return 0u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPost_bit_math_small_100e4c30.h"

uint32_t YkWndItemCtrlPost_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
if (arg1 == 0u) goto L_100e4c4f;
    xi_st32(XI_PTR(unsigned char *, arg1) + (184328), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184332), (uint32_t)(arg3));
    *out_edx = arg3;
    return (arg1 & 0xffffff00u) | 1u;
L_100e4c4f: ;
    return arg1 & 0xffffff00u;
    return 0u;
}

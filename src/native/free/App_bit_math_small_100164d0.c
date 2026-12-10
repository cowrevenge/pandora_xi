/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100164d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_bit_math_small_100164d0.h"

void App_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
if ((int32_t)arg1 < 1) goto L_100164e7;
    XI_GLOBAL(uint32_t, 0x104569fcu) = (uint32_t)(arg2);
;
    return;
L_100164e7: ;
    xi_st32(XI_PTR(unsigned char *, 0x104569fcu + arg1 * 4u), (uint32_t)(arg2));
    *out_edx = arg2;
    return;
}

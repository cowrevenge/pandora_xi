/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawSmoothedExItem1B_wrapper_101cb1f0.h"

void YkCommon_DrawSmoothedExItem1B_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    *out_eax = arg1;
    *out_edx = arg2;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101cb230u)(arg1, arg2, arg3, arg4, 0x40000000u, 0x3f800000u, 0x3f800000u, 0x3f800000u);
    t2 = in_edx;
    *out_edx = t2;
    return;
}

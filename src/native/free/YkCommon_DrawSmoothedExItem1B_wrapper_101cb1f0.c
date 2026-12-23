/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawSmoothedExItem1B_wrapper_101cb1f0.h"
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"

uint32_t YkCommon_DrawSmoothedExItem1B_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;

    *out_eax = arg1;
    *out_edx = arg2;
    t1 = (YkCommon_DrawSmoothedExItem1B(arg1, arg2, arg3, arg4, 0x40000000u, 0x3f800000u, 0x3f800000u, 0x3f800000u, (pnx_esp - 0x24u)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

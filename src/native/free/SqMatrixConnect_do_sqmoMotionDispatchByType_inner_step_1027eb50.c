/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027eb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step_1027eb50.h"

void SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step(uint32_t dst, uint32_t src)
{
for (uint32_t i = 0u; i < 16u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, dst + i * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src + i * 4u))));
    }
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f72c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_draw_marks_inner_step_c_101f72c0.h"

uint32_t YkWndMapMain_draw_marks_inner_step_c(uint32_t enabled, uint32_t index)
{
if (enabled == 0u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x106637e4u + (index << 4)));
    return 0u;
}

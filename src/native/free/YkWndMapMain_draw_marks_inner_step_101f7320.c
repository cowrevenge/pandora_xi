/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_draw_marks_inner_step_101f7320.h"

uint32_t YkWndMapMain_draw_marks_inner_step(uint32_t param, uint32_t enabled)
{
if (enabled == 0u)
    {
        return 0xFFFFFFFFu;
    }

    const uint32_t base = 0x106637f0u;
    const uint32_t addr = (uint32_t)(base + (uint32_t)(param << 4));
    return xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    return 0u;
}

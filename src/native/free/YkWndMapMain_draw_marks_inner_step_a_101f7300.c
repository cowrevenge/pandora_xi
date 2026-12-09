/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_draw_marks_inner_step_a_101f7300.h"

uint32_t YkWndMapMain_draw_marks_inner_step_a(uint32_t *sp0, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if ((XI_GLOBAL(uint32_t, 0x106637A9u)) == 0u)
    {
        return 0xFFFFFFFFu;
    }

    const uint32_t index = arg_0x4;
    const uint32_t addr = (uint32_t)((index << 4) + 0x106637ECu);
    return xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    return 0u;
}

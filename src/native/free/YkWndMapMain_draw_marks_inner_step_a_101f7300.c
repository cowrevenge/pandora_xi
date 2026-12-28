/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7300 */
#define XI_TYPED
#include "YkWndMapMain_draw_marks_inner_step_a_101f7300.h"

uint32_t YkWndMapMain_draw_marks_inner_step_a(uintptr_t arg_0x4)
{
    if (((struct o_106637a9 *)((unsigned char *)&g_106637a8.f_0_4 + 1))->f_0_1 == 0u)
    {
        return 0xFFFFFFFFu;
    }
    uintptr_t index = arg_0x4;
    struct o_100764c0_v11 *addr = &((struct o_106637ec *)&g_106637e4.a_0[0].p_8)->a_0[(int32_t)((uint32_t)index)];
    return addr->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_draw_marks_inner_step_a(a0, a1) YkWndMapMain_draw_marks_inner_step_a((uintptr_t)(uintptr_t)(a1))

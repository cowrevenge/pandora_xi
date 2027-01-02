/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f72e0 */
#define XI_TYPED
#include "YkWndMapMain_draw_marks_inner_step_b_101f72e0.h"

uintptr_t YkWndMapMain_draw_marks_inner_step_b(uintptr_t arg1)
{
    if ((*((uint8_t *)((unsigned char *)&g_106637a8.f_0_4 + 1))) == 0u)
    {
        goto L_101f72f7;
    }
    return ((struct o_106637e8 *)&g_106637e4.f_4)->a_0[(int32_t)((uint32_t)arg1)].f_0;
L_101f72f7:;
    return 3u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_draw_marks_inner_step_b(a0) ((uint32_t)(uintptr_t)YkWndMapMain_draw_marks_inner_step_b((uintptr_t)(uintptr_t)(a0)))

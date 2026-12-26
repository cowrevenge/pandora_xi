/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f72c0 */
#define XI_TYPED
#include "YkWndMapMain_draw_marks_inner_step_c_101f72c0.h"

uint32_t YkWndMapMain_draw_marks_inner_step_c(uint32_t enabled, uintptr_t index)
{
    if (enabled == 0u)
    {
        return 0u;
    }
    return g_106637e4.a_0[(int32_t)((uint32_t)index)].m_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_draw_marks_inner_step_c(a0, a1) YkWndMapMain_draw_marks_inner_step_c((a0), (uintptr_t)(uintptr_t)(a1))

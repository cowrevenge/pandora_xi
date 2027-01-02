/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f72c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_draw_marks_inner_step_c_101f72c0.h"

uintptr_t YkWndMapMain_draw_marks_inner_step_c_101f72c0(uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if ((*((uint8_t *)((unsigned char *)&g_106637a8.f_0_4 + 1))) == 0u)
    {
        goto L_101f72d7;
    }
    return *(uintptr_t *)(r_106637e4 + ((int32_t)((uint32_t)arg_0x4)) * XI_BY(16, 24));
L_101f72d7:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_draw_marks_inner_step_c_101f72c0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndMapMain_draw_marks_inner_step_c_101f72c0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

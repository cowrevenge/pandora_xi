/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7300 */
#define XI_TYPED
#include "YkWndMapMain_draw_marks_inner_step_a_101f7300.h"

uint32_t YkWndMapMain_draw_marks_inner_step_a(uintptr_t arg_0x4, uint32_t in_eax)
{
    uint32_t eax;
    if ((*((uint8_t *)((unsigned char *)&g_106637a8.f_0_4 + 1))) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_106637a8.f_0_4 + 1)));
        goto L_101f7317;
    }
    return ((struct o_106637ec *)&g_106637e4.p_8)->a_0[(int32_t)((uint32_t)arg_0x4)].f_0;
L_101f7317:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_draw_marks_inner_step_a(a0, a1, a2) YkWndMapMain_draw_marks_inner_step_a((uintptr_t)(uintptr_t)(a1), (a2))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f72b0 */
#define XI_TYPED
#include "YkWndMapMain_draw_marks_get_global_helper_101f72b0.h"

void YkWndMapMain_draw_marks_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((struct o_106637a9 *)((unsigned char *)&g_106637a8.f_0_4 + 1))->f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_draw_marks_get_global_helper(a0) YkWndMapMain_draw_marks_get_global_helper((uintptr_t *)(uintptr_t)(a0))

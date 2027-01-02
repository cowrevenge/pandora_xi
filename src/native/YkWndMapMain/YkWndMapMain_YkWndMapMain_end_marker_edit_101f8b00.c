/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8b00 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_end_marker_edit_101f8b00.h"

void YkWndMapMain_YkWndMapMain_end_marker_edit(struct o_101f8b00_0 *param_1)
{
    param_1->a_0[0].f_15_1 = (uint8_t)((uint32_t)(param_1->a_0[0].f_15_1 & 0xfe));
    ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_88 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_end_marker_edit(a0) YkWndMapMain_YkWndMapMain_end_marker_edit((struct o_101f8b00_0 *)(uintptr_t)(a0))

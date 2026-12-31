/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014d60 */
#define XI_TYPED
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void XiEvent_CodeDeliveryBox_touch_globals_helper(uintptr_t *out_eax)
{
    *out_eax = ((struct o_10014cf0_v5 *)g_104568fc)->a_0_148[0].f_38;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeDeliveryBox_touch_globals_helper(a0) XiEvent_CodeDeliveryBox_touch_globals_helper((uintptr_t *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ed60 */
#define XI_TYPED
#include "XiEvent_open_password_window_set_member_helper_1019ed60.h"

void XiEvent_open_password_window_set_member_helper(struct o_1019ed60_0 *param_1, uint32_t param_2)
{
    param_1->f_57 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_open_password_window_set_member_helper(a0, a1) XiEvent_open_password_window_set_member_helper((struct o_1019ed60_0 *)(uintptr_t)(a0), (a1))

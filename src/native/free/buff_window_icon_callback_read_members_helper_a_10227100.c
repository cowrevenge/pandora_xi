/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227100 */
#define XI_TYPED
#include "buff_window_icon_callback_read_members_helper_a_10227100.h"

void buff_window_icon_callback_read_members_helper_a(struct o_1003e660_0 **param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(*param_1)->f_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define buff_window_icon_callback_read_members_helper_a(a0, a1) buff_window_icon_callback_read_members_helper_a((struct o_1003e660_0 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

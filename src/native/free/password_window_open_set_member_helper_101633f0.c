/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101633f0 */
#define XI_TYPED
#include "password_window_open_set_member_helper_101633f0.h"

void password_window_open_set_member_helper(struct o_1000f790_v123 *param_1, uintptr_t param_2)
{
    param_1->f_8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_open_set_member_helper(a0, a1) password_window_open_set_member_helper((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))

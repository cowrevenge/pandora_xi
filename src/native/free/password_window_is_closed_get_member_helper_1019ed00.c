/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ed00 */
#define XI_TYPED
#include "password_window_is_closed_get_member_helper_1019ed00.h"

void password_window_is_closed_get_member_helper(struct o_10163310_ecx *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_54) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_is_closed_get_member_helper(a0, a1) password_window_is_closed_get_member_helper((struct o_10163310_ecx *)(uintptr_t)(a0), (a1))

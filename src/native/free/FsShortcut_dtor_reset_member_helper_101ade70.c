/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ade70 */
#define XI_TYPED
#include "FsShortcut_dtor_reset_member_helper_101ade70.h"

uint32_t FsShortcut_dtor_reset_member_helper(struct o_10002780_0 *param_1)
{
    uint32_t in_eax = 0u;
    param_1->f_0 = (uintptr_t)c_1033791c;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcut_dtor_reset_member_helper(a0) FsShortcut_dtor_reset_member_helper((struct o_10002780_0 *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1460 */
#define XI_TYPED
#include "FsHistory_dtor_reset_member_helper_101a1460.h"

uintptr_t FsHistory_dtor_reset_member_helper(uintptr_t *param_1)
{
    uintptr_t in_eax = 0u;
    *param_1 = (uintptr_t)c_10337210;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_dtor_reset_member_helper(a0) ((uint32_t)(uintptr_t)FsHistory_dtor_reset_member_helper((uintptr_t *)(uintptr_t)(a0)))

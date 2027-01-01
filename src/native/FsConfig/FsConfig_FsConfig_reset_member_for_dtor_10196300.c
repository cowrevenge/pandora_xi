/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196300 */
#define XI_TYPED
#include "FsConfig_FsConfig_reset_member_for_dtor_10196300.h"

void FsConfig_FsConfig_reset_member_for_dtor(struct o_10002780_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10336a0c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_reset_member_for_dtor(a0) FsConfig_FsConfig_reset_member_for_dtor((struct o_10002780_0 *)(uintptr_t)(a0))

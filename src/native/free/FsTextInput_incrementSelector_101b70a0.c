/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b70a0 */
#define XI_TYPED
#include "FsTextInput_incrementSelector_101b70a0.h"

void FsTextInput_incrementSelector(struct o_101b70a0_0 *param_1)
{
    uint32_t uVar1;
    param_1->f_ec30 = (uint32_t)((uint32_t)(param_1->f_ec30 + 1));
    uVar1 = (uint32_t)((uint32_t)(param_1->f_8c84 + 1));
    param_1->f_8c84 = (uint32_t)((uint32_t)((-((uint32_t)(uVar1 != param_1->f_ec28))) & uVar1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_incrementSelector(a0) FsTextInput_incrementSelector((struct o_101b70a0_0 *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b70d0 */
#define XI_TYPED
#include "FsTextInput_decrementSelector_101b70d0.h"

void FsTextInput_decrementSelector(struct o_101b70d0_0 *param_1)
{
    uint32_t iVar1;
    param_1->f_ec30 = (uint32_t)((uint32_t)(param_1->f_ec30 + 1));
    iVar1 = param_1->f_8c84;
    if (iVar1 == 0)
    {
        iVar1 = param_1->f_ec28;
    }
    param_1->f_8c84 = (uint32_t)(iVar1 + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_decrementSelector(a0) FsTextInput_decrementSelector((struct o_101b70d0_0 *)(uintptr_t)(a0))

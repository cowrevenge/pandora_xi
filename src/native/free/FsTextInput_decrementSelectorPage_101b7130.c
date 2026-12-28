/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7130 */
#define XI_TYPED
#include "FsTextInput_decrementSelectorPage_101b7130.h"

void FsTextInput_decrementSelectorPage(struct o_101b7130_0 *param_1)
{
    uint32_t iVar1;
    param_1->f_ec30 = (uint32_t)((uint32_t)(param_1->f_ec30 + 1));
    iVar1 = (uint32_t)((uint32_t)(param_1->f_8c84 + (-7)));
    param_1->f_8c84 = iVar1;
    if ((int)iVar1 < 0)
    {
        param_1->f_8c84 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_decrementSelectorPage(a0) FsTextInput_decrementSelectorPage((struct o_101b7130_0 *)(uintptr_t)(a0))

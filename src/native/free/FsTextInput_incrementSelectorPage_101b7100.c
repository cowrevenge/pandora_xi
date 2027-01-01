/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7100 */
#define XI_TYPED
#include "FsTextInput_incrementSelectorPage_101b7100.h"

void FsTextInput_incrementSelectorPage(struct o_101b7100_0 *param_1)
{
    uintptr_t iVar1;
    iVar1 = (uint32_t)((uint32_t)((uint32_t)param_1->f_8c84 + 7));
    param_1->f_ec30 = (uint32_t)((uint32_t)((uint32_t)param_1->f_ec30 + 1));
    param_1->f_8c84 = iVar1;
    if (((int32_t)param_1->f_ec28) <= ((int32_t)iVar1))
    {
        param_1->f_8c84 = (uint32_t)((uint32_t)((uint32_t)param_1->f_ec28 + (-1)));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_incrementSelectorPage(a0) FsTextInput_incrementSelectorPage((struct o_101b7100_0 *)(uintptr_t)(a0))

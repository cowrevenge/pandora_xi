/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b70d0 */
#define XI_TYPED
#include "FsTextInput_decrementSelector_101b70d0.h"

uint32_t FsTextInput_decrementSelector(struct o_101b70d0_0 *param_1)
{
    uintptr_t eax;
    uintptr_t t1;
    t1 = (uint32_t)param_1->f_ec30 + 1u;
    param_1->f_ec30 = t1;
    if (param_1->f_8c84 != 0)
    {
        eax = param_1->f_8c84;
    }
    else
    {
        eax = param_1->f_ec28;
    }
    param_1->f_8c84 = (uint32_t)((uint32_t)eax - 1u);
    return (uint32_t)eax - 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_decrementSelector(a0) FsTextInput_decrementSelector((struct o_101b70d0_0 *)(uintptr_t)(a0))

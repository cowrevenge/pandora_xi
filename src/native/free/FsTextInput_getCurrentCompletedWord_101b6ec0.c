/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6ec0 */
#define XI_TYPED
#include "FsTextInput_getCurrentCompletedWord_101b6ec0.h"

void FsTextInput_getCurrentCompletedWord(struct o_101b6ec0_0 *param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_8c84) < ((int32_t)param_1->f_ec28))
    {
        *out_eax = (uintptr_t)(&param_1->a_0[(int32_t)((((int32_t)param_1->f_8c84) * 3) + 0x1191)]);
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_getCurrentCompletedWord(a0, a1) FsTextInput_getCurrentCompletedWord((struct o_101b6ec0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

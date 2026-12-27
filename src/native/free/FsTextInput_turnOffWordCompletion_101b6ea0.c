/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6ea0 */
#define XI_TYPED
#include "FsTextInput_turnOffWordCompletion_101b6ea0.h"

void FsTextInput_turnOffWordCompletion(struct o_101b6ea0_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_8c81 = (uint8_t)0;
    param_1->f_ec30 = 0;
    param_1->f_8c84 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_turnOffWordCompletion(a0, a1) FsTextInput_turnOffWordCompletion((struct o_101b6ea0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

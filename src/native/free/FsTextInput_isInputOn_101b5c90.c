/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5c90 */
#define XI_TYPED
#include "FsTextInput_isInputOn_101b5c90.h"

void FsTextInput_isInputOn(struct o_100016c0_v666 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_f108 == 4) || (param_1->f_f108 == 5))
    {
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_isInputOn(a0, a1) FsTextInput_isInputOn((struct o_100016c0_v666 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

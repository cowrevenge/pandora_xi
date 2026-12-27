/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b56c0 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_getWorkingCursorPos_101b56c0.h"

void FsTextInput_FsTextInput_getWorkingCursorPos(struct o_101b56c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8c74;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_getWorkingCursorPos(a0, a1) FsTextInput_FsTextInput_getWorkingCursorPos((struct o_101b56c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

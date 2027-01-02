/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b56c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_FsTextInput_getWorkingCursorPos_101b56c0.h"

void FsTextInput_FsTextInput_getWorkingCursorPos(struct o_101b56c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8c74, 0x9abc));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_getWorkingCursorPos(a0, a1) FsTextInput_FsTextInput_getWorkingCursorPos((struct o_101b56c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

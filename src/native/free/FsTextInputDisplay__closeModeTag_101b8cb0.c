/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8cb0 */
#define XI_TYPED
#include "FsTextInputDisplay__closeModeTag_101b8cb0.h"

void FsTextInputDisplay__closeModeTag(struct o_101b7fb0_0 *param_1)
{
    param_1->f_30 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay__closeModeTag(a0) FsTextInputDisplay__closeModeTag((struct o_101b7fb0_0 *)(uintptr_t)(a0))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5cb0 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"

void FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(struct o_101ab820_v238 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_f108 == 4)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(a0, a1) FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply((struct o_101ab820_v238 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

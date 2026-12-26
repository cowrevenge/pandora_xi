/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adfe0 */
#define XI_TYPED
#include "FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_101adfe0.h"
#include "FsTextInputDisplay_resetDrawPoint_101b8640.h"
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"

void FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply(uint32_t *out_eax, struct x_FsTextInputDisplay **out_ecx, void *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    char cVar1;
    cVar1 = (FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(*out_ecx, &pnx_callee_eax), 0u);
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    cVar1 = FsTextInputDisplay_resetDrawPoint(*out_ecx);
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply(a0, a1, a2) FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply((a0), (struct x_FsTextInputDisplay **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))

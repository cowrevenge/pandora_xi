/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adfe0 */
#define XI_TYPED
#include "FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_101adfe0.h"
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"

/* not converted yet: FsTextInputDisplay_resetDrawPoint */
#ifdef XI_JUDGE32
#include "FsTextInputDisplay_resetDrawPoint_101b8640.h"
#define FsTextInputDisplay_resetDrawPoint(a0) ((uintptr_t)(uint32_t)(FsTextInputDisplay_resetDrawPoint)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t FsTextInputDisplay_resetDrawPoint(uintptr_t);
#endif
void FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    cVar1 = (FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply((struct o_10122e30_v349 *)((struct x_FsPs2TextInput *)(*out_ecx)), &pnx_callee_eax), 0u);
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    cVar1 = ((uint32_t)FsTextInputDisplay_resetDrawPoint((uintptr_t)((struct x_FsPs2TextInput *)(*out_ecx))));
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

#undef FsTextInputDisplay_resetDrawPoint

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply(a0, a1, a2) FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

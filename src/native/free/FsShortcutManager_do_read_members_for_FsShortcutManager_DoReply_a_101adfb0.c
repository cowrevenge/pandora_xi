/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adfb0 */
#define XI_TYPED
#include "FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a_101adfb0.h"
#include "FsTextInputDisplay_FsTextInputDisplay_read_members_101b8620.h"
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"

void FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply((struct o_10122e30_v349 *)g_10662d40, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101adfc2;
    }
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
L_101adfc2:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = FsTextInputDisplay_FsTextInputDisplay_read_members((struct o_101b8620_0 *)g_10662d98);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = ((uint8_t)eax) != 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a(a0, a1, a2) FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

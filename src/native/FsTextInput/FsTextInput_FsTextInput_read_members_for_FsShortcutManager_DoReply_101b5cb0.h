/* FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(struct x_FsTextInputDisplay *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(a0, a1) FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply((struct x_FsTextInputDisplay *)(uintptr_t)(a0), (a1))
#endif

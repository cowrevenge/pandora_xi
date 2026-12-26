/* FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a_101adfb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a(uint32_t *out_eax, struct x_FsTextInputDisplay **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a(a0, a1, a2) FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a((a0), (struct x_FsTextInputDisplay **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif

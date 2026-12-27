/* FsShortcutManager_busy_flag_ptr_101ae5e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsShortcutManager_busy_flag_ptr(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsShortcutManager_busy_flag_ptr(a0) FsShortcutManager_busy_flag_ptr((uintptr_t *)(uintptr_t)(a0))
#endif

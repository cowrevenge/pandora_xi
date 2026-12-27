/* FsShortcutManager_do_FindNearestToTarget_Mode1_101ae880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsShortcutManager_do_FindNearestToTarget_Mode1(uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsShortcutManager_do_FindNearestToTarget_Mode1(a0, a1, a2) (XI_SP(a1) FsShortcutManager_do_FindNearestToTarget_Mode1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif

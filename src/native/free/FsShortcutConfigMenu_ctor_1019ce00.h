/* FsShortcutConfigMenu_ctor_1019ce00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsShortcutConfigMenu_ctor(uintptr_t param_1, struct o_1019ce00_1 *in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsShortcutConfigMenu_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FsShortcutConfigMenu_ctor((uintptr_t)(uintptr_t)(a0), (struct o_1019ce00_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif

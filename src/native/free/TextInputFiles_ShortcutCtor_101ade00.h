/* TextInputFiles_ShortcutCtor_101ade00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_ShortcutCtor(struct o_101ade00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_ShortcutCtor(a0, a1, a2, a3, a4) TextInputFiles_ShortcutCtor((struct o_101ade00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
#endif

/* menu_chswin_ctor_10244f50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_chswin_ctor(struct o_10244f50_0 *param_1, struct x_FsWordEntry *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_chswin_ctor(a0, a1, a2, a3, a4, a5) menu_chswin_ctor((struct o_10244f50_0 *)(uintptr_t)(a0), (struct x_FsWordEntry *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif

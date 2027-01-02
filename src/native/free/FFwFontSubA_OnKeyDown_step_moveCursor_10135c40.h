/* FFwFontSubA_OnKeyDown_step_moveCursor_10135c40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFwFontSubA_OnKeyDown_step_moveCursor(uintptr_t self, uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFwFontSubA_OnKeyDown_step_moveCursor(a0, a1, a2, a3, a4) (XI_SP(a2) FFwFontSubA_OnKeyDown_step_moveCursor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif

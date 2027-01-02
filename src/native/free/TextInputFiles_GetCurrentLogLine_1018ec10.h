/* TextInputFiles_GetCurrentLogLine_1018ec10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct x_menu_conf1 *TextInputFiles_GetCurrentLogLine(struct o_1018ec10_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_GetCurrentLogLine(a0, a1, a2) ((uint32_t)(uintptr_t)TextInputFiles_GetCurrentLogLine((struct o_1018ec10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif

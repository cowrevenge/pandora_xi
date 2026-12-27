/* TextInputFiles_GetMcrEntryLine_101a1910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10065250_v108 *TextInputFiles_GetMcrEntryLine(struct o_101a1910_0 *self, uintptr_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_GetMcrEntryLine(a0, a1, a2) ((uint32_t)(uintptr_t)TextInputFiles_GetMcrEntryLine((struct o_101a1910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif

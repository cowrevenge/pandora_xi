/* CTkDrawMessageWindow_SetDrawMaxLine_10161b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkDrawMessageWindow_SetDrawMaxLine(struct o_10161b10_0 *self, uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawMessageWindow_SetDrawMaxLine(a0, a1, a2) CTkDrawMessageWindow_SetDrawMaxLine((struct o_10161b10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif

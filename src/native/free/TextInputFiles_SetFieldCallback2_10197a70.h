/* TextInputFiles_SetFieldCallback2_10197a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_SetFieldCallback2(uint32_t arg0, uint32_t arg1, struct x_YkWndBlackMain *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_SetFieldCallback2(a0, a1, a2, a3, a4, a5, a6, a7) TextInputFiles_SetFieldCallback2((a0), (a1), (struct x_YkWndBlackMain *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
#endif

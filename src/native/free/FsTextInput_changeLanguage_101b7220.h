/* FsTextInput_changeLanguage_101b7220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInput_changeLanguage(struct o_101b7220_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_changeLanguage(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FsTextInput_changeLanguage((struct o_101b7220_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif

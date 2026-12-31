/* FsTextInput_closeTextInput_101b5a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_closeTextInput(uint32_t pnx_entry, struct o_1004e3a0_0 **self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_closeTextInput(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsTextInput_closeTextInput(((a0) == 0x101b5a85u ? 1u : (a0) == 0x101b5a94u ? 2u : 0u), (struct o_1004e3a0_0 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

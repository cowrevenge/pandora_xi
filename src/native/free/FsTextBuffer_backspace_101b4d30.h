/* FsTextBuffer_backspace_101b4d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextBuffer_backspace(struct o_101b4d30_0 *self, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ecx, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextBuffer_backspace(a0, a1, a2, a3, a4, a5, a6) FsTextBuffer_backspace((struct o_101b4d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
#endif

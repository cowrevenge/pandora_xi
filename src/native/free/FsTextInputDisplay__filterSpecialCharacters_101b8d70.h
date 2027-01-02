/* FsTextInputDisplay__filterSpecialCharacters_101b8d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInputDisplay__filterSpecialCharacters(uintptr_t arg4, uint8_t *arg1, uint32_t arg2, uint8_t *arg3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputDisplay__filterSpecialCharacters(a0, a1, a2, a3, a4) FsTextInputDisplay__filterSpecialCharacters((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
#endif

/* FsTextInputDisplay__getColor_101b8dc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInputDisplay__getColor(uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputDisplay__getColor(a0, a1, a2, a3, a4) FsTextInputDisplay__getColor((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
#endif

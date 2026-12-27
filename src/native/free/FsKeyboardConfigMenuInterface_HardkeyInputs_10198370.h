/* FsKeyboardConfigMenuInterface_HardkeyInputs_10198370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsKeyboardConfigMenuInterface_HardkeyInputs(struct o_10198370_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsKeyboardConfigMenuInterface_HardkeyInputs(a0, a1, a2) FsKeyboardConfigMenuInterface_HardkeyInputs((struct o_10198370_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif

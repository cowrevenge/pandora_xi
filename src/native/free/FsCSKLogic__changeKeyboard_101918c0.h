/* FsCSKLogic__changeKeyboard_101918c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCSKLogic__changeKeyboard(struct o_101917a0_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKLogic__changeKeyboard(a0, a1, a2, a3) FsCSKLogic__changeKeyboard((struct o_101917a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif

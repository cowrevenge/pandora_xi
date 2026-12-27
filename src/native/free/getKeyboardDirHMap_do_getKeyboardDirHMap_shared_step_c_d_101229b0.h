/* getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_101229b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d(a0, a1, a2, a3) getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif

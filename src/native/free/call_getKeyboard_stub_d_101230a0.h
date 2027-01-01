/* call_getKeyboard_stub_d_101230a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void call_getKeyboard_stub_d(struct x_FsPs2TextInput *param_1, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_getKeyboard_stub_d(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) call_getKeyboard_stub_d((struct x_FsPs2TextInput *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
#endif

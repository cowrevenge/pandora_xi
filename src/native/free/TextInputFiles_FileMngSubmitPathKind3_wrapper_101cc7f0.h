/* TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_FileMngSubmitPathKind3_wrapper(struct o_101cc7f0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_FileMngSubmitPathKind3_wrapper(a0, a1, a2, a3, a4) (XI_SP(a3) TextInputFiles_FileMngSubmitPathKind3_wrapper((struct o_101cc7f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif

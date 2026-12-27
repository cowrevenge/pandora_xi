/* XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper_1000d340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper(a0, a1, a2, a3, a4) XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif

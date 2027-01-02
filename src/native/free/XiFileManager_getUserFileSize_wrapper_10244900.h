/* XiFileManager_getUserFileSize_wrapper_10244900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_getUserFileSize_wrapper(uintptr_t arg1, struct o_10025260_v42 *arg2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_getUserFileSize_wrapper(a0, a1, a2, a3, a4) (XI_SP(a2) XiFileManager_getUserFileSize_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10025260_v42 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif

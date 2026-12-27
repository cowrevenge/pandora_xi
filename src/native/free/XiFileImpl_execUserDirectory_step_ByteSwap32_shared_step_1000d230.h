/* XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(uintptr_t arg1, uintptr_t arg2, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif

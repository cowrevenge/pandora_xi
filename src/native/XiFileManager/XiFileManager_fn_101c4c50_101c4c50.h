/* XiFileManager_fn_101c4c50_101c4c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileManager_fn_101c4c50(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10001520_v178 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_fn_101c4c50(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiFileManager_fn_101c4c50((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10001520_v178 *)(uintptr_t)(a4)))
#endif

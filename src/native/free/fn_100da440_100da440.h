/* fn_100da440_100da440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_100da440(uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7, uint32_t arg8, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_100da440(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) fn_100da440((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
#endif

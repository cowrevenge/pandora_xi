/* XiFileImpl_fn_101c2e70_101c2e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileImpl_fn_101c2e70(uint32_t pnx_entry, struct o_101c2c80_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, struct o_101c2c80_0 *machine_ebp, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_fn_101c2e70(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) XiFileImpl_fn_101c2e70(((a0) == 0x101c2e89u ? 1u : (a0) == 0x101c2ea3u ? 2u : (a0) == 0x101c2ea8u ? 3u : (a0) == 0x101c2ec1u ? 4u : (a0) == 0x101c2ec4u ? 5u : (a0) == 0x101c2ecbu ? 6u : (a0) == 0x101c2edeu ? 7u : (a0) == 0x101c2ee7u ? 8u : (a0) == 0x101c2eeeu ? 9u : (a0) == 0x100101c2ef9u ? 10u : 0u), (struct o_101c2c80_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101c2c80_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif

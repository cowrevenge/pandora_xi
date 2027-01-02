/* YmAttachments_fn_1003bd90_1003bd90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmAttachments_fn_1003bd90(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t *arg3, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmAttachments_fn_1003bd90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YmAttachments_fn_1003bd90(((a0) == 0x1003bd9cu ? 1u : (a0) == 0x1003bda3u ? 2u : (a0) == 0x1003bdaau ? 3u : (a0) == 0x1003bdb1u ? 4u : (a0) == 0x1003bdb8u ? 5u : (a0) == 0x1003bdbfu ? 6u : (a0) == 0x1003bdc6u ? 7u : (a0) == 0x1003bdcdu ? 8u : (a0) == 0x1003bdd2u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif

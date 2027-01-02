/* ntCacheCheckStatus_100d92a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ntCacheCheckStatus(uint32_t pnx_entry, struct o_100d92a0_1 *arg1, struct o_10004ed0_0 *arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntCacheCheckStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) ntCacheCheckStatus(((a0) == 0x100d92aeu ? 1u : (a0) == 0x100d92c1u ? 2u : (a0) == 0x100d92cbu ? 3u : (a0) == 0x100d92e2u ? 4u : (a0) == 0x100d9305u ? 5u : (a0) == 0x100d9311u ? 6u : 0u), (struct o_100d92a0_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif

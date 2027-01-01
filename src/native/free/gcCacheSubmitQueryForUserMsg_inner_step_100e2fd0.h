/* gcCacheSubmitQueryForUserMsg_inner_step_100e2fd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcCacheSubmitQueryForUserMsg_inner_step(uint32_t pnx_entry, void *arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCacheSubmitQueryForUserMsg_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) gcCacheSubmitQueryForUserMsg_inner_step(((a0) == 0x100e2ff3u ? 1u : (a0) == 0x100e2ffdu ? 2u : (a0) == 0x100e302cu ? 3u : (a0) == 0x100e3032u ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
#endif

/* gcCacheSubmitQueryByIdList_inner_step_100e2ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcCacheSubmitQueryByIdList_inner_step(struct o_10001e70_v187 *param_1, uint32_t param_2, uint32_t param_3, void *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCacheSubmitQueryByIdList_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheSubmitQueryByIdList_inner_step((struct o_10001e70_v187 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif

/* auction_sort_read_inner_step_101d7640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t auction_sort_read_inner_step(struct o_101d7640_0 *self, uint32_t saved_edi, uintptr_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uintptr_t in_eax, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define auction_sort_read_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)auction_sort_read_inner_step((struct o_101d7640_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
#endif

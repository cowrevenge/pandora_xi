/* font_copy_block_routine_1011d8d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t font_copy_block_routine(uintptr_t self, struct o_10109340_t3 *arg1, struct o_10067bf0_v13 *arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define font_copy_block_routine(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)font_copy_block_routine((uintptr_t)(uintptr_t)(a0), (struct o_10109340_t3 *)(uintptr_t)(a1), (struct o_10067bf0_v13 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
#endif

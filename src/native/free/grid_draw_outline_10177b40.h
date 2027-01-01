/* grid_draw_outline_10177b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void grid_draw_outline(uintptr_t arg4, uintptr_t arg5, uint32_t arg6, struct o_10177b40_3 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define grid_draw_outline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) grid_draw_outline((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10177b40_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif

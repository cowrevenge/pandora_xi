/* png_read_filter_row_102c69ef - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_read_filter_row(struct o_102bcafa_1 *a0, struct o_102c69ef_1 *a1, uintptr_t a2, uint8_t *a3, uint32_t a4, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t esi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_read_filter_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a10) png_read_filter_row((struct o_102bcafa_1 *)(uintptr_t)(a0), (struct o_102c69ef_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9))))
#endif

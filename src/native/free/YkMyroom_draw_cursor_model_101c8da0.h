/* YkMyroom_draw_cursor_model_101c8da0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_draw_cursor_model(uintptr_t arg1, struct o_100af180_3 *arg2, uint16_t *arg3, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_draw_cursor_model(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YkMyroom_draw_cursor_model((uintptr_t)(uintptr_t)(a0), (struct o_100af180_3 *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif

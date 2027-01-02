/* getKeyboard_step_IsCursorActive_10124150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t getKeyboard_step_IsCursorActive(struct o_100384b0_1 *self, uint32_t arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define getKeyboard_step_IsCursorActive(a0, a1, a2, a3, a4, a5, a6, a7, a8) getKeyboard_step_IsCursorActive((struct o_100384b0_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif

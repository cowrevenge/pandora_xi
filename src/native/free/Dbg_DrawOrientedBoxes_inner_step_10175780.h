/* Dbg_DrawOrientedBoxes_inner_step_10175780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Dbg_DrawOrientedBoxes_inner_step(struct o_1016c060_0 *arg1, uintptr_t arg2, struct o_1000d950_0 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Dbg_DrawOrientedBoxes_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) Dbg_DrawOrientedBoxes_inner_step((struct o_1016c060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10))
#endif

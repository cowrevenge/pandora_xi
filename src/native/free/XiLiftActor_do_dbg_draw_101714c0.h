/* XiLiftActor_do_dbg_draw_101714c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiLiftActor_do_dbg_draw(struct o_101714c0_0 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_do_dbg_draw(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiLiftActor_do_dbg_draw((struct o_101714c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8)))
#endif

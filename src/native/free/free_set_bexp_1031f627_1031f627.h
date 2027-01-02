/* free_set_bexp_1031f627_1031f627 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_set_bexp_1031f627(void *self, uint32_t arg3, uint32_t in_ebp, double arg_0x4, uint32_t arg_0xa, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_set_bexp_1031f627(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) free_set_bexp_1031f627((void *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (a8), (a9))
#endif

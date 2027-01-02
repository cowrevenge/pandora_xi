/* KzSk2_debug_print_header_10034190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzSk2_debug_print_header(struct o_10034190_0 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzSk2_debug_print_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) KzSk2_debug_print_header((struct o_10034190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif

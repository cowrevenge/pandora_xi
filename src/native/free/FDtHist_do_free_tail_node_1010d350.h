/* FDtHist_do_free_tail_node_1010d350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtHist_do_free_tail_node(struct o_1010d350_0 *self, struct o_1010d350_1 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_do_free_tail_node(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FDtHist_do_free_tail_node((struct o_1010d350_0 *)(uintptr_t)(a0), (struct o_1010d350_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif

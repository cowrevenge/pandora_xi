/* free_set_statfp_1031ff63_1031ff63 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_set_statfp_1031ff63(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ecx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_set_statfp_1031ff63(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) free_set_statfp_1031ff63(((a0) == 0x1031ff70u ? 1u : (a0) == 0x1031ff7au ? 2u : (a0) == 0x1031ff7fu ? 3u : (a0) == 0x1031ff8fu ? 4u : (a0) == 0x1031ff94u ? 5u : (a0) == 0x1031ff9eu ? 6u : (a0) == 0x1031ffa3u ? 7u : (a0) == 0x1031ffacu ? 8u : (a0) == 0x1031ffb1u ? 9u : (a0) == 0x1031ffb7u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))
#endif

/* fn_1031ae50_1031ae50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_1031ae50(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_fswx, void *machine_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_1031ae50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) fn_1031ae50(((a0) == 0x1031ae64u ? 1u : (a0) == 0x1031ae70u ? 2u : (a0) == 0x1031ae72u ? 3u : (a0) == 0x1031ae73u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif

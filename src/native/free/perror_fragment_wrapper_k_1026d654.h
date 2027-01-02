/* perror_fragment_wrapper_k_1026d654 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void perror_fragment_wrapper_k(uint32_t pnx_entry, void *self, struct o_1026d32b_v300 *arg1, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define perror_fragment_wrapper_k(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a7) perror_fragment_wrapper_k(((a0) == 0x1026d660u ? 1u : (a0) == 0x1026d667u ? 2u : (a0) == 0x1026d67cu ? 3u : (a0) == 0x1026d680u ? 4u : (a0) == 0x1026d685u ? 5u : (a0) == 0x1026d68du ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_1026d32b_v300 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif

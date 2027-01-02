/* gcLoginCliinitProcStart_100ef450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcLoginCliinitProcStart(uint32_t pnx_entry, struct o_100013c0_t3 *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginCliinitProcStart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) gcLoginCliinitProcStart(((a0) == 0x100ef4a0u ? 1u : (a0) == 0x100ef4a4u ? 2u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif

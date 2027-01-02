/* DancerJobChangeExit_1024ce30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DancerJobChangeExit(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DancerJobChangeExit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) DancerJobChangeExit(((a0) == 0x1024ce3au ? 1u : (a0) == 0x1024ce4fu ? 2u : (a0) == 0x1024ce58u ? 3u : (a0) == 0x1024ce9fu ? 4u : (a0) == 0x1024ceb3u ? 5u : (a0) == 0x1024cebau ? 6u : (a0) == 0x1024cecbu ? 7u : (a0) == 0x1024ceceu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif

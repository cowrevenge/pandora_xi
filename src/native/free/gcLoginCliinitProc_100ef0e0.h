/* gcLoginCliinitProc_100ef0e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcLoginCliinitProc(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginCliinitProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) gcLoginCliinitProc(((a0) == 0x100ef13eu ? 1u : (a0) == 0x100ef147u ? 2u : (a0) == 0x100ef14eu ? 3u : (a0) == 0x100ef157u ? 4u : (a0) == 0x100ef161u ? 5u : (a0) == 0x100ef16bu ? 6u : (a0) == 0x100ef16fu ? 7u : (a0) == 0x100ef174u ? 8u : (a0) == 0x100ef189u ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif

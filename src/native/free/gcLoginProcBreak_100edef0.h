/* gcLoginProcBreak_100edef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcLoginProcBreak(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginProcBreak(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) gcLoginProcBreak(((a0) == 0x100edefdu ? 1u : (a0) == 0x100edf02u ? 2u : (a0) == 0x100edf22u ? 3u : (a0) == 0x100edf27u ? 4u : (a0) == 0x100edf58u ? 5u : (a0) == 0x100edf5du ? 6u : (a0) == 0x100edf83u ? 7u : (a0) == 0x100edf9cu ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif

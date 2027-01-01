/* gcLoginMoveGMChrProc_100eede0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcLoginMoveGMChrProc(uint32_t pnx_entry, void *self, uintptr_t arg1, void *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginMoveGMChrProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) gcLoginMoveGMChrProc(((a0) == 0x100eedebu ? 1u : (a0) == 0x100eedf0u ? 2u : (a0) == 0x100eedf9u ? 3u : (a0) == 0x100eee00u ? 4u : (a0) == 0x100eee09u ? 5u : (a0) == 0x100eee10u ? 6u : (a0) == 0x100eee13u ? 7u : (a0) == 0x100eee16u ? 8u : (a0) == 0x100eee1du ? 9u : (a0) == 0x100eee43u ? 10u : (a0) == 0x100eee45u ? 11u : (a0) == 0x100eee53u ? 12u : (a0) == 0x100eee58u ? 13u : (a0) == 0x100eee86u ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif

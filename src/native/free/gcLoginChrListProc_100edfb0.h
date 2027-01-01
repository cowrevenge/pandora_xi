/* gcLoginChrListProc_100edfb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcLoginChrListProc(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginChrListProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) gcLoginChrListProc(((a0) == 0x100edfbbu ? 1u : (a0) == 0x100edfc0u ? 2u : (a0) == 0x100edfc9u ? 3u : (a0) == 0x100edfd0u ? 4u : (a0) == 0x100edfddu ? 5u : (a0) == 0x100edfe4u ? 6u : (a0) == 0x100edfebu ? 7u : (a0) == 0x100ee01du ? 8u : (a0) == 0x100ee021u ? 9u : (a0) == 0x100ee040u ? 10u : (a0) == 0x100ee047u ? 11u : (a0) == 0x100ee06du ? 12u : (a0) == 0x100ee06fu ? 13u : (a0) == 0x100ee07du ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif

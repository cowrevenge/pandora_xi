/* sqmoKeyChannelLoad_10295c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqmoKeyChannelLoad(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoKeyChannelLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) sqmoKeyChannelLoad(((a0) == 0x10295c5cu ? 1u : (a0) == 0x10295c70u ? 2u : (a0) == 0x10295c7au ? 3u : (a0) == 0x10295c84u ? 4u : (a0) == 0x10295c93u ? 5u : (a0) == 0x10295c9fu ? 6u : (a0) == 0x10295cb3u ? 7u : (a0) == 0x10295cbdu ? 8u : (a0) == 0x10010295cc7u ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif

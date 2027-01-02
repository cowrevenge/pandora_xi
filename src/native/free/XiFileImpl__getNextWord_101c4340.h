/* XiFileImpl__getNextWord_101c4340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileImpl__getNextWord(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, struct o_10015cb0_v768 *arg3, uintptr_t in_eax, struct o_10015cb0_v768 *in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl__getNextWord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)XiFileImpl__getNextWord(((a0) == 0x101c434eu ? 1u : (a0) == 0x101c4359u ? 2u : (a0) == 0x101c435fu ? 3u : (a0) == 0x101c4367u ? 4u : (a0) == 0x101c436cu ? 5u : (a0) == 0x101c4372u ? 6u : (a0) == 0x101c437eu ? 7u : (a0) == 0x101c4384u ? 8u : (a0) == 0x101c438cu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10015cb0_v768 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10015cb0_v768 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif

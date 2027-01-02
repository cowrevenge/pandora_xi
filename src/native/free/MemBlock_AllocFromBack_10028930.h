/* MemBlock_AllocFromBack_10028930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100192f0_2 *MemBlock_AllocFromBack(uint32_t pnx_entry, uint32_t arg1, struct o_10028930_2 *arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10028930_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MemBlock_AllocFromBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) MemBlock_AllocFromBack(((a0) == 0x10028953u ? 1u : (a0) == 0x10028958u ? 2u : (a0) == 0x1002895cu ? 3u : (a0) == 0x10028963u ? 4u : (a0) == 0x1002896du ? 5u : (a0) == 0x1002897bu ? 6u : (a0) == 0x10028992u ? 7u : (a0) == 0x100289b4u ? 8u : (a0) == 0x100289b9u ? 9u : (a0) == 0x100289c0u ? 10u : (a0) == 0x100289cfu ? 11u : 0u), (a1), (struct o_10028930_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10028930_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif

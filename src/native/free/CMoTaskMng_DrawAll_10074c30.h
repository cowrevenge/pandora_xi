/* CMoTaskMng_DrawAll_10074c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoTaskMng_DrawAll(uint32_t pnx_entry, struct o_10074c30_1 *self, struct o_10074c30_2 *in_eax, uint32_t in_edx, uint32_t in_esi, struct o_10074c30_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTaskMng_DrawAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CMoTaskMng_DrawAll(((a0) == 0x10074c4du ? 1u : (a0) == 0x10074c63u ? 2u : (a0) == 0x10074c6au ? 3u : (a0) == 0x10074c6du ? 4u : (a0) == 0x10074c70u ? 5u : (a0) == 0x10074c8du ? 6u : 0u), (struct o_10074c30_1 *)(uintptr_t)(a1), (struct o_10074c30_2 *)(uintptr_t)(a2), (a3), (a4), (struct o_10074c30_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif

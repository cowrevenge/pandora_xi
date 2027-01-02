/* Mdl_SetChannelActive_1026f920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_SetChannelActive(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_esi, struct o_1026f920_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_SetChannelActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) Mdl_SetChannelActive(((a0) == 0x1026f929u ? 1u : (a0) == 0x1026f92fu ? 2u : (a0) == 0x1026f947u ? 3u : (a0) == 0x1026f94du ? 4u : (a0) == 0x1026f953u ? 5u : (a0) == 0x1026f95du ? 6u : (a0) == 0x1026f963u ? 7u : (a0) == 0x1026f96eu ? 8u : (a0) == 0x1026f978u ? 9u : (a0) == 0x1026f97fu ? 10u : (a0) == 0x1026f984u ? 11u : (a0) == 0x1026f98eu ? 12u : (a0) == 0x1026f990u ? 13u : (a0) == 0x1026f996u ? 14u : (a0) == 0x1026f999u ? 15u : (a0) == 0x1026f99eu ? 16u : (a0) == 0x1026f9a3u ? 17u : (a0) == 0x1026f9abu ? 18u : (a0) == 0x1026f9b0u ? 19u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1026f920_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif

/* sqmdPCKHdrSave_10287d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqmdPCKHdrSave(uint32_t pnx_entry, void *self, struct o_10287d00_2 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdPCKHdrSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) sqmdPCKHdrSave(((a0) == 0x10287d07u ? 1u : (a0) == 0x10287d0fu ? 2u : (a0) == 0x10287d19u ? 3u : (a0) == 0x10287d26u ? 4u : (a0) == 0x10287d29u ? 5u : (a0) == 0x10287d38u ? 6u : (a0) == 0x10287d46u ? 7u : (a0) == 0x10287d4fu ? 8u : (a0) == 0x10287d64u ? 9u : (a0) == 0x10287d67u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10287d00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif

/* registry_create_ffxi_key_10018ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t registry_create_ffxi_key(uint32_t pnx_entry, struct o_10018ee0_1 *self, uintptr_t in_ebp, uintptr_t in_esi, struct o_10018ee0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define registry_create_ffxi_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) registry_create_ffxi_key(((a0) == 0x10018f0du ? 1u : (a0) == 0x10018f3fu ? 2u : (a0) == 0x10018f43u ? 3u : (a0) == 0x10018f4au ? 4u : (a0) == 0x10018f51u ? 5u : (a0) == 0x10018f58u ? 6u : (a0) == 0x10018f63u ? 7u : (a0) == 0x10018f73u ? 8u : 0u), (struct o_10018ee0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10018ee0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif

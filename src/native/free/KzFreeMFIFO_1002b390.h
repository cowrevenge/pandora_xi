/* KzFreeMFIFO_1002b390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzFreeMFIFO(uint32_t pnx_entry, struct o_10028cd0_v255 *self, uintptr_t arg1, struct o_10003890_v392 *arg2, struct o_1002b390_4 *in_eax, uintptr_t in_esi, struct o_10028cd0_v255 *machine_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzFreeMFIFO(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) KzFreeMFIFO(((a0) == 0x1002b39eu ? 1u : (a0) == 0x1002b3dau ? 2u : 0u), (struct o_10028cd0_v255 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (struct o_1002b390_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10028cd0_v255 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
#endif

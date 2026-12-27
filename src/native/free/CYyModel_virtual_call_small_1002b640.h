/* CYyModel_virtual_call_small_1002b640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CYyModel_virtual_call_small(uint32_t pnx_entry, struct o_1002b640_1 *self, struct o_10029f10_2 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyModel_virtual_call_small(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CYyModel_virtual_call_small(((a0) == 0x1002b64fu ? 1u : (a0) == 0x1002b655u ? 2u : 0u), (struct o_1002b640_1 *)(uintptr_t)(a1), (struct o_10029f10_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif

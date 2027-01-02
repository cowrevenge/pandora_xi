/* IsEqualObject_10265b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t IsEqualObject(uint32_t pnx_entry, struct o_1010b790_v114 **in_eax, uint32_t in_esi, struct o_1010b790_v114 **machine_esi, struct o_1010b790_v114 **arg_0x4, struct o_1010b790_v114 **arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IsEqualObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) IsEqualObject(((a0) == 0x10265b3du ? 1u : (a0) == 0x10265b46u ? 2u : (a0) == 0x10265b55u ? 3u : (a0) == 0x10265b64u ? 4u : (a0) == 0x10265b6eu ? 5u : (a0) == 0x10265b78u ? 6u : 0u), (struct o_1010b790_v114 **)(uintptr_t)(a1), (a2), (struct o_1010b790_v114 **)(uintptr_t)(a3), (struct o_1010b790_v114 **)(uintptr_t)(a5), (struct o_1010b790_v114 **)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif

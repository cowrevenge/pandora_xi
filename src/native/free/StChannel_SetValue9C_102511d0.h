/* StChannel_SetValue9C_102511d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StChannel_SetValue9C(uint32_t pnx_entry, struct o_102511d0_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_102511d0_4 *machine_esi, uintptr_t arg_0x4, float arg_0x8, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StChannel_SetValue9C(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) StChannel_SetValue9C(((a0) == 0x102511dbu ? 1u : (a0) == 0x102511eau ? 2u : (a0) == 0x102511f4u ? 3u : (a0) == 0x102511fau ? 4u : (a0) == 0x1025120fu ? 5u : 0u), (struct o_102511d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_102511d0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
#endif

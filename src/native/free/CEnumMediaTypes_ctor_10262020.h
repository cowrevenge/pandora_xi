/* CEnumMediaTypes_ctor_10262020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CEnumMediaTypes_ctor(uint32_t pnx_entry, struct o_10262020_1 *self, uintptr_t arg1, struct o_10262020_3 *arg2, uintptr_t in_esi, struct o_10262020_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumMediaTypes_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CEnumMediaTypes_ctor(((a0) == 0x1026204fu ? 1u : (a0) == 0x10262060u ? 2u : 0u), (struct o_10262020_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10262020_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10262020_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif

/* TextInputFiles_EntriesCtor_101c5930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_EntriesCtor(uint32_t pnx_entry, struct o_1007c570_11 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1007c570_11 *machine_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_EntriesCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) TextInputFiles_EntriesCtor(((a0) == 0x101c593du ? 1u : 0u), (struct o_1007c570_11 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1007c570_11 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
#endif

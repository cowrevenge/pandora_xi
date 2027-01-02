/* CXiOpening_CXiOpening_CXiOpening_Destructor_100187d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiOpening_CXiOpening_CXiOpening_Destructor(uint32_t pnx_entry, struct o_100187d0_1 *self, uint32_t in_eax, uintptr_t in_esi, struct o_100187d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiOpening_CXiOpening_CXiOpening_Destructor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CXiOpening_CXiOpening_CXiOpening_Destructor(((a0) == 0x100187e3u ? 1u : (a0) == 0x100187f3u ? 2u : (a0) == 0x100187fdu ? 3u : (a0) == 0x1001880du ? 4u : (a0) == 0x1001881cu ? 5u : (a0) == 0x1001883cu ? 6u : 0u), (struct o_100187d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_100187d0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif

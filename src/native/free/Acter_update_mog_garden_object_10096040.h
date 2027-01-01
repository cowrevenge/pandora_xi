/* Acter_update_mog_garden_object_10096040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Acter_update_mog_garden_object(uint32_t pnx_entry, struct o_10096040_1 *arg1, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_update_mog_garden_object(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) Acter_update_mog_garden_object(((a0) == 0x10096057u ? 1u : (a0) == 0x10096064u ? 2u : (a0) == 0x1009606fu ? 3u : (a0) == 0x10096084u ? 4u : (a0) == 0x10096086u ? 5u : (a0) == 0x10096095u ? 6u : (a0) == 0x1009609eu ? 7u : (a0) == 0x100960d7u ? 8u : (a0) == 0x100960deu ? 9u : 0u), (struct o_10096040_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif

/* cmdf_COM_TARGNPC_100751b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t cmdf_COM_TARGNPC(uint32_t pnx_entry, struct o_100751b0_1 *self, uintptr_t arg1, uintptr_t in_eax, struct o_100751b0_1 *in_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmdf_COM_TARGNPC(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)cmdf_COM_TARGNPC(((a0) == 0x100751beu ? 1u : (a0) == 0x100751c7u ? 2u : (a0) == 0x100751cfu ? 3u : (a0) == 0x100751d5u ? 4u : (a0) == 0x100751dcu ? 5u : (a0) == 0x100751e2u ? 6u : (a0) == 0x100751edu ? 7u : (a0) == 0x100751f6u ? 8u : (a0) == 0x100751feu ? 9u : (a0) == 0x10075207u ? 10u : (a0) == 0x1007520fu ? 11u : (a0) == 0x10075218u ? 12u : 0u), (struct o_100751b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100751b0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif

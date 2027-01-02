/* CXiActor_CorrectOnZoneMap_100c8280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiActor_CorrectOnZoneMap(uint32_t pnx_entry, struct o_100c8280_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100c8280_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_CorrectOnZoneMap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) CXiActor_CorrectOnZoneMap(((a0) == 0x100c8298u ? 1u : (a0) == 0x100c82afu ? 2u : (a0) == 0x100c837fu ? 3u : (a0) == 0x100c83aeu ? 4u : (a0) == 0x100c83b3u ? 5u : 0u), (struct o_100c8280_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100c8280_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif

/* ZoneMap_do_FindSubArea_1017b310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneMap_do_FindSubArea(uint32_t pnx_entry, struct o_1017b310_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_1017b310_6 *machine_edi, struct o_1017b310_1 *machine_esi, struct o_1017b310_9 *arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_do_FindSubArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a8) ZoneMap_do_FindSubArea(((a0) == 0x1017b35bu ? 1u : (a0) == 0x1017b3b7u ? 2u : (a0) == 0x1017b3deu ? 3u : (a0) == 0x1017b3e3u ? 4u : (a0) == 0x1017b3e5u ? 5u : (a0) == 0x1017b3ebu ? 6u : (a0) == 0x1017b416u ? 7u : (a0) == 0x1017b41cu ? 8u : (a0) == 0x1017b423u ? 9u : (a0) == 0x1017b430u ? 10u : (a0) == 0x1017b437u ? 11u : 0u), (struct o_1017b310_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1017b310_6 *)(uintptr_t)(a6), (struct o_1017b310_1 *)(uintptr_t)(a7), (struct o_1017b310_9 *)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif

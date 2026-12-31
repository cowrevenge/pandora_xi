/* SqsnScene_do_sqshSpherigonConvert_1028f0d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqsnScene_do_sqshSpherigonConvert(uint32_t pnx_entry, struct o_1028f0d0_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t in_esi, struct o_1028f0d0_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_do_sqshSpherigonConvert(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) SqsnScene_do_sqshSpherigonConvert(((a0) == 0x1028f0d8u ? 1u : (a0) == 0x1028f114u ? 2u : (a0) == 0x1028f129u ? 3u : (a0) == 0x1028f131u ? 4u : (a0) == 0x1028f13du ? 5u : (a0) == 0x1028f145u ? 6u : 0u), (struct o_1028f0d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_1028f0d0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif

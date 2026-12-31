/* CRendererInputPin_SetMediaType_1025fd40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CRendererInputPin_SetMediaType(uint32_t pnx_entry, struct o_1025fd40_1 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1025fd40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CRendererInputPin_SetMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CRendererInputPin_SetMediaType(((a0) == 0x1025fd52u ? 1u : (a0) == 0x1025fd61u ? 2u : 0u), (struct o_1025fd40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_1025fd40_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif

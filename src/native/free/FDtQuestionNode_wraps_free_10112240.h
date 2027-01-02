/* FDtQuestionNode_wraps_free_10112240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtQuestionNode_wraps_free(uint32_t pnx_entry, struct o_1010b790_v114 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_1010b790_v114 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtQuestionNode_wraps_free(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FDtQuestionNode_wraps_free(((a0) == 0x10112249u ? 1u : (a0) == 0x10112252u ? 2u : (a0) == 0x1011225fu ? 3u : (a0) == 0x10112266u ? 4u : (a0) == 0x1011226du ? 5u : (a0) == 0x10112276u ? 6u : 0u), (struct o_1010b790_v114 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1010b790_v114 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif

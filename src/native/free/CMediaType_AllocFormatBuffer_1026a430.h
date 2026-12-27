/* CMediaType_AllocFormatBuffer_1026a430 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMediaType_AllocFormatBuffer(uint32_t pnx_entry, struct o_1026a430_1 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_1026a430_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_AllocFormatBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) CMediaType_AllocFormatBuffer(((a0) == 0x1026a43eu ? 1u : (a0) == 0x1026a447u ? 2u : (a0) == 0x1026a457u ? 3u : (a0) == 0x1026a45bu ? 4u : (a0) == 0x1026a464u ? 5u : (a0) == 0x1026a46cu ? 6u : (a0) == 0x1026a470u ? 7u : (a0) == 0x1026a47au ? 8u : 0u), (struct o_1026a430_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_1026a430_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif

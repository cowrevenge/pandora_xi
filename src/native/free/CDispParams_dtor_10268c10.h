/* CDispParams_dtor_10268c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CDispParams_dtor(uint32_t pnx_entry, struct o_1010ff10_v120 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_1010ff10_v120 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDispParams_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) CDispParams_dtor(((a0) == 0x10268c1du ? 1u : (a0) == 0x10268c20u ? 2u : (a0) == 0x10268c2fu ? 3u : (a0) == 0x10268c32u ? 4u : (a0) == 0x10268c37u ? 5u : (a0) == 0x10268c42u ? 6u : (a0) == 0x10268c4du ? 7u : (a0) == 0x10268c54u ? 8u : (a0) == 0x10268c60u ? 9u : (a0) == 0x10268c6bu ? 10u : (a0) == 0x10268c6cu ? 11u : 0u), (struct o_1010ff10_v120 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_1010ff10_v120 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif

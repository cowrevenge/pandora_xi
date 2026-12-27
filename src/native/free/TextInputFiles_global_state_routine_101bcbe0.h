/* TextInputFiles_global_state_routine_101bcbe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_global_state_routine(uint32_t pnx_entry, struct o_10029260_0 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10029260_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) TextInputFiles_global_state_routine(((a0) == 0x101bcbf1u ? 1u : (a0) == 0x101bcbfdu ? 2u : (a0) == 0x101bcc04u ? 3u : (a0) == 0x101bcc0bu ? 4u : (a0) == 0x101bcc0fu ? 5u : (a0) == 0x101bcc17u ? 6u : (a0) == 0x101bcc1eu ? 7u : (a0) == 0x101bcc1fu ? 8u : (a0) == 0x101bcc29u ? 9u : (a0) == 0x101bcc2au ? 10u : 0u), (struct o_10029260_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10029260_0 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif

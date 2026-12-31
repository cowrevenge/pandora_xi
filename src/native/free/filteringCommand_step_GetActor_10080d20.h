/* filteringCommand_step_GetActor_10080d20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t filteringCommand_step_GetActor(uint32_t pnx_entry, struct o_1007ffa0_v195 *arg1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10001e70_v183 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define filteringCommand_step_GetActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) filteringCommand_step_GetActor(((a0) == 0x10080d2eu ? 1u : (a0) == 0x10080d37u ? 2u : (a0) == 0x10080d3du ? 3u : (a0) == 0x10080d43u ? 4u : (a0) == 0x10080d51u ? 5u : (a0) == 0x10080d58u ? 6u : (a0) == 0x10080d63u ? 7u : (a0) == 0x10080d68u ? 8u : (a0) == 0x10080d6eu ? 9u : (a0) == 0x10080d7au ? 10u : (a0) == 0x10080d80u ? 11u : 0u), (struct o_1007ffa0_v195 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_10001e70_v183 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif

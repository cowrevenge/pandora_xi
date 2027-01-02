/* Scheduler_IsMoving_10057010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Scheduler_IsMoving(uint32_t pnx_entry, struct o_10056ef0_0 *self, struct o_10057010_2 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10056ef0_0 *machine_edi, struct o_10057010_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Scheduler_IsMoving(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) Scheduler_IsMoving(((a0) == 0x10057025u ? 1u : (a0) == 0x1005702du ? 2u : (a0) == 0x10057038u ? 3u : (a0) == 0x10057041u ? 4u : (a0) == 0x1005704eu ? 5u : (a0) == 0x10057059u ? 6u : (a0) == 0x10057064u ? 7u : (a0) == 0x1005706bu ? 8u : (a0) == 0x10057074u ? 9u : 0u), (struct o_10056ef0_0 *)(uintptr_t)(a1), (struct o_10057010_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10056ef0_0 *)(uintptr_t)(a8), (struct o_10057010_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif

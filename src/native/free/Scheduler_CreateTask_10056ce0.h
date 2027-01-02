/* Scheduler_CreateTask_10056ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10056ce0_r *Scheduler_CreateTask(uint32_t pnx_entry, struct o_10056ce0_1 *self, uintptr_t arg4, struct o_10056ce0_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10056ce0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Scheduler_CreateTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) Scheduler_CreateTask(((a0) == 0x10056d09u ? 1u : (a0) == 0x10056d1fu ? 2u : (a0) == 0x10056d21u ? 3u : (a0) == 0x10056d38u ? 4u : (a0) == 0x10056d3fu ? 5u : (a0) == 0x10056d47u ? 6u : (a0) == 0x10056d4eu ? 7u : (a0) == 0x10056d59u ? 8u : (a0) == 0x10056d61u ? 9u : (a0) == 0x10056d69u ? 10u : (a0) == 0x10056d71u ? 11u : 0u), (struct o_10056ce0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10056ce0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10056ce0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif

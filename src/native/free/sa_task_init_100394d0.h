/* sa_task_init_100394d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sa_task_init(uint32_t pnx_entry, struct o_100394d0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100394d0_1 *machine_edi, struct o_100394d0_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sa_task_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) sa_task_init(((a0) == 0x100394dau ? 1u : (a0) == 0x100394ecu ? 2u : (a0) == 0x100394fau ? 3u : (a0) == 0x10039507u ? 4u : (a0) == 0x10039519u ? 5u : 0u), (struct o_100394d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100394d0_1 *)(uintptr_t)(a9), (struct o_100394d0_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif

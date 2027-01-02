/* CApp_start_worker_thread_10001c40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CApp_start_worker_thread(uint32_t pnx_entry, struct o_10001c40_1 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CApp_start_worker_thread(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) CApp_start_worker_thread(((a0) == 0x10001c6eu ? 1u : (a0) == 0x10001c78u ? 2u : 0u), (struct o_10001c40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif

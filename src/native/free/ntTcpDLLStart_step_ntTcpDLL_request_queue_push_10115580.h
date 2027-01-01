/* ntTcpDLLStart_step_ntTcpDLL_request_queue_push_10115580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTcpDLLStart_step_ntTcpDLL_request_queue_push(uint32_t pnx_entry, void *self, struct o_10115580_2 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLStart_step_ntTcpDLL_request_queue_push(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) ntTcpDLLStart_step_ntTcpDLL_request_queue_push(((a0) == 0x10115593u ? 1u : (a0) == 0x1011559bu ? 2u : (a0) == 0x101155aeu ? 3u : (a0) == 0x101155b6u ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_10115580_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif

/* SqshPoints_Create_wrapper_step_Create_102acd00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqshPoints_Create_wrapper_step_Create(uint32_t pnx_entry, struct o_102acd00_1 *arg1, uintptr_t arg2, void *arg3, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshPoints_Create_wrapper_step_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) SqshPoints_Create_wrapper_step_Create(((a0) == 0x102acd0du ? 1u : (a0) == 0x102acd15u ? 2u : (a0) == 0x102acd3bu ? 3u : (a0) == 0x102acd4cu ? 4u : 0u), (struct o_102acd00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif

/* CMoTask_Release_wrapper_10074d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoTask_Release_wrapper(uint32_t pnx_entry, struct o_10074d30_1 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_eax, struct o_10074d30_1 *machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTask_Release_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) CMoTask_Release_wrapper(((a0) == 0x10074d38u ? 1u : (a0) == 0x10074d3eu ? 2u : (a0) == 0x10074d42u ? 3u : (a0) == 0x10074d47u ? 4u : (a0) == 0x10074d4cu ? 5u : (a0) == 0x10074d53u ? 6u : 0u), (struct o_10074d30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10074d30_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif

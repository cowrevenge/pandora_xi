/* sqimTM2LoadFile_step_ReturnZero_a_102a6330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqimTM2LoadFile_step_ReturnZero_a(struct o_10287d00_2 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqimTM2LoadFile_step_ReturnZero_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqimTM2LoadFile_step_ReturnZero_a((struct o_10287d00_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif

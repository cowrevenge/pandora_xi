/* sqimTM2LoadFile_do_ReturnZero_102a6260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqimTM2LoadFile_do_ReturnZero(struct o_102a6260_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqimTM2LoadFile_do_ReturnZero(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqimTM2LoadFile_do_ReturnZero((struct o_102a6260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif

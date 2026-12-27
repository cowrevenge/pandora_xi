/* SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqmoFrameChannel_in_file_sqmoFrameChannel_e(struct o_102945c0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqmoFrameChannel_in_file_sqmoFrameChannel_e((struct o_102945c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif

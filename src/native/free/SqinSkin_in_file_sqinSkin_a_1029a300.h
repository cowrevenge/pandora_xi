/* SqinSkin_in_file_sqinSkin_a_1029a300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqinSkin_in_file_sqinSkin_a(struct o_1029a300_0 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqinSkin_in_file_sqinSkin_a(a0, a1, a2, a3, a4) (XI_SP(a2) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif

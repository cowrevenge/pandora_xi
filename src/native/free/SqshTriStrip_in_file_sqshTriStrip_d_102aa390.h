/* SqshTriStrip_in_file_sqshTriStrip_d_102aa390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqshTriStrip_in_file_sqshTriStrip_d(struct o_102aa390_v7 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshTriStrip_in_file_sqshTriStrip_d(a0, a1, a2, a3, a4) (XI_SP(a1) SqshTriStrip_in_file_sqshTriStrip_d((struct o_102aa390_v7 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif

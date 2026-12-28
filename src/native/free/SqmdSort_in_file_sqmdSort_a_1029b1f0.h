/* SqmdSort_in_file_sqmdSort_a_1029b1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqmdSort_in_file_sqmdSort_a(void *self, struct o_1029b1f0_1 *arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdSort_in_file_sqmdSort_a(a0, a1, a2, a3, a4) (XI_SP(a3) SqmdSort_in_file_sqmdSort_a((void *)(uintptr_t)(a0), (struct o_1029b1f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif

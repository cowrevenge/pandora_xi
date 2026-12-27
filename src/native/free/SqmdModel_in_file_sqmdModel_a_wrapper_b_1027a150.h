/* SqmdModel_in_file_sqmdModel_a_wrapper_b_1027a150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqmdModel_in_file_sqmdModel_a_wrapper_b(uint32_t arg4, struct o_1016f0e0_8 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdModel_in_file_sqmdModel_a_wrapper_b(a0, a1, a2, a3, a4, a5) (XI_SP(a4) SqmdModel_in_file_sqmdModel_a_wrapper_b((a0), (struct o_1016f0e0_8 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif

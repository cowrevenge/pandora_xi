/* SqMatrixSet_logic_routine_102966a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqMatrixSet_logic_routine(struct o_102514e0_0 *arg1, struct o_102514e0_0 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixSet_logic_routine(a0, a1, a2) SqMatrixSet_logic_routine((struct o_102514e0_0 *)(uintptr_t)(a0), (struct o_102514e0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif

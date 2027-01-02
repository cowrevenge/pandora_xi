/* sqopOpcodeDestroy_in_file_sqgxDlist_1029b960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqopOpcodeDestroy_in_file_sqgxDlist(void *self, struct o_1029b960_1 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqopOpcodeDestroy_in_file_sqgxDlist(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqopOpcodeDestroy_in_file_sqgxDlist((void *)(uintptr_t)(a0), (struct o_1029b960_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

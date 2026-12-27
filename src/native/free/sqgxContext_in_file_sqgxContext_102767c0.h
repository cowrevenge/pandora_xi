/* sqgxContext_in_file_sqgxContext_102767c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqgxContext_in_file_sqgxContext(void *self, struct o_102767c0_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxContext_in_file_sqgxContext(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqgxContext_in_file_sqgxContext((void *)(uintptr_t)(a0), (struct o_102767c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif

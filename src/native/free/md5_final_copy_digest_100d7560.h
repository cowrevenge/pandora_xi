/* md5_final_copy_digest_100d7560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void md5_final_copy_digest(struct o_1001b990_1 *param_1, struct o_100d7560_1 *param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define md5_final_copy_digest(a0, a1, a2, a3, a4, a5) (XI_SP(a3) md5_final_copy_digest((struct o_1001b990_1 *)(uintptr_t)(a0), (struct o_100d7560_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

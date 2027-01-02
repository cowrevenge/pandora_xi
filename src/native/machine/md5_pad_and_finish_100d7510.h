/* md5_pad_and_finish_100d7510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void md5_pad_and_finish_100d7510(uint32_t in_esi, struct o_100d7510_1 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define md5_pad_and_finish_100d7510(a0, a1, a2, a3, a4, a5) (XI_SP(a2) md5_pad_and_finish_100d7510((a0), (struct o_100d7510_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

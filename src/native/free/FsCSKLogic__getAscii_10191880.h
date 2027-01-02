/* FsCSKLogic__getAscii_10191880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCSKLogic__getAscii(struct o_10191880_0 *param_1, struct o_100ed590_v62 *param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKLogic__getAscii(a0, a1, a2, a3) FsCSKLogic__getAscii((struct o_10191880_0 *)(uintptr_t)(a0), (struct o_100ed590_v62 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif

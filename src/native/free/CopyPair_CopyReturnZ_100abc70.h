/* CopyPair_CopyReturnZ_100abc70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CopyPair_CopyReturnZ(uintptr_t param_1, struct o_100ab830_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CopyPair_CopyReturnZ(a0, a1, a2, a3) CopyPair_CopyReturnZ((uintptr_t)(uintptr_t)(a0), (struct o_100ab830_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif

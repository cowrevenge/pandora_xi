/* CYyOs2VtxBuffer_ctor_alt_1002d680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CYyOs2VtxBuffer_ctor_alt(struct o_1002d680_0 *self, struct o_100013c0_t3 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyOs2VtxBuffer_ctor_alt(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CYyOs2VtxBuffer_ctor_alt((struct o_1002d680_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
#endif

/* StMemWindowInit_10251d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StMemWindowInit(struct o_10251d60_0 *param_1, void *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StMemWindowInit(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) StMemWindowInit((struct o_10251d60_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif

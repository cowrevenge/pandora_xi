/* StDancer_SetHead_10251710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StDancer_SetHead(struct o_10196310_0 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, struct o_1007e220_1 *in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StDancer_SetHead(a0, a1, a2, a3, a4, a5, a6) StDancer_SetHead((struct o_10196310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1007e220_1 *)(uintptr_t)(a5))
#endif

/* sqScript_TokenEquals_1028a170 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqScript_TokenEquals(uintptr_t self, struct o_10108b50_v680 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqScript_TokenEquals(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) sqScript_TokenEquals((uintptr_t)(uintptr_t)(a0), (struct o_10108b50_v680 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif

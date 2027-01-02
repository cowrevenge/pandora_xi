/* CEnumPins_dtor_eh_unwind_10327a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnumPins_dtor_eh_unwind(struct o_n22924 **ebp, uint32_t eax, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumPins_dtor_eh_unwind(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CEnumPins_dtor_eh_unwind((struct o_n22924 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
#endif

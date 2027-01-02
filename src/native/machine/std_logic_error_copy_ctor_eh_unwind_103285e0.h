/* std_logic_error_copy_ctor_eh_unwind_103285e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t std_logic_error_copy_ctor_eh_unwind_103285e0(uint32_t in_eax, uint32_t in_edx, uintptr_t *in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define std_logic_error_copy_ctor_eh_unwind_103285e0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) std_logic_error_copy_ctor_eh_unwind_103285e0((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

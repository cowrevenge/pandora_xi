/* CDeferredCommand_dtor_eh_unwind_1_10327f48 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CDeferredCommand_dtor_eh_unwind_1(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, struct o_10063b50_r *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDeferredCommand_dtor_eh_unwind_1(a0, a1, a2, a3, a4, a5, a6) CDeferredCommand_dtor_eh_unwind_1((a0), (a1), (a2), (struct o_10063b50_r *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif

/* CDeferredCommand_dtor_eh_unwind_0_10327f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CDeferredCommand_dtor_eh_unwind_0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDeferredCommand_dtor_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a1) CDeferredCommand_dtor_eh_unwind_0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif

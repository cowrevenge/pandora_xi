/* CD3DXAssembler_dtor_eh_unwind_3_10328530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXAssembler_dtor_eh_unwind_3(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXAssembler_dtor_eh_unwind_3(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXAssembler_dtor_eh_unwind_3((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
#endif

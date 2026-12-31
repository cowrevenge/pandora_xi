/* CD3DXAssembler_Assemble_eh_unwind_1_1032857b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXAssembler_Assemble_eh_unwind_1(struct o_100030c0_v14 *ebp, uint32_t eax, uint32_t ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXAssembler_Assemble_eh_unwind_1(a0, a1, a2, a3, a4) (XI_SP(a3) CD3DXAssembler_Assemble_eh_unwind_1((struct o_100030c0_v14 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif

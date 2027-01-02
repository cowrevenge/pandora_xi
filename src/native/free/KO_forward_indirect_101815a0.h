/* KO_forward_indirect_101815a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KO_forward_indirect(struct o_10181590_8 *self, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_10054f80_0 *arg_0x4, struct o_10056390_t3 *arg_0x8, struct o_10063160_0 *arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_forward_indirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) KO_forward_indirect((struct o_10181590_8 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10054f80_0 *)(uintptr_t)(a9), (struct o_10056390_t3 *)(uintptr_t)(a10), (struct o_10063160_0 *)(uintptr_t)(a11))))
#endif

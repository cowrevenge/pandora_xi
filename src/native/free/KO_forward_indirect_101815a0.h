/* KO_forward_indirect_101815a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KO_forward_indirect(struct o_101815a0_0 *self, uint32_t in_eax, uintptr_t in_ebp, void *in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_forward_indirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) KO_forward_indirect((struct o_101815a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (a10), (uintptr_t)(uintptr_t)(a11))
#endif

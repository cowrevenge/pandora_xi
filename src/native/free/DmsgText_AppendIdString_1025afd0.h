/* DmsgText_AppendIdString_1025afd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_AppendIdString(struct o_1025a0e0_1 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, struct o_101334c0_v154 *arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_AppendIdString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) DmsgText_AppendIdString((struct o_1025a0e0_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_101334c0_v154 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif

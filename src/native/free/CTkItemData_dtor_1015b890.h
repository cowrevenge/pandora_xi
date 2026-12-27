/* CTkItemData_dtor_1015b890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkItemData_dtor(struct o_1015b890_0 *self, uint32_t ecx, uint32_t esi, struct o_1015b890_3 *in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemData_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CTkItemData_dtor((struct o_1015b890_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_1015b890_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif

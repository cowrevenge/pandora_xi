/* CTkItemData_compute_indirect_1015bedd - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemData_compute_indirect(uintptr_t in_eax, struct o_1015bedd_1 *in_edi, uintptr_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemData_compute_indirect(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkItemData_compute_indirect((uintptr_t)(uintptr_t)(a0), (struct o_1015bedd_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif

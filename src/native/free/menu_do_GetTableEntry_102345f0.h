/* menu_do_GetTableEntry_102345f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_do_GetTableEntry(uintptr_t arg4, struct o_10209520_3 *arg1, struct o_1022a8b0_v221 *arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_do_GetTableEntry((uintptr_t)(uintptr_t)(a0), (struct o_10209520_3 *)(uintptr_t)(a1), (struct o_1022a8b0_v221 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif

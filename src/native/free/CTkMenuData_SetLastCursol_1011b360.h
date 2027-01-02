/* CTkMenuData_SetLastCursol_1011b360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuData_SetLastCursol(struct o_10117520_v541 *self, uint32_t arg_sp4, uint32_t arg_sp8, uintptr_t entry_eax, uint32_t entry_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_SetLastCursol(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkMenuData_SetLastCursol((struct o_10117520_v541 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

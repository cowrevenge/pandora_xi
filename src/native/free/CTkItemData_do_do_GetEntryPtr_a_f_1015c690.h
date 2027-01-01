/* CTkItemData_do_do_GetEntryPtr_a_f_1015c690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemData_do_do_GetEntryPtr_a_f(struct o_1015c690_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemData_do_do_GetEntryPtr_a_f(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkItemData_do_do_GetEntryPtr_a_f((struct o_1015c690_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))))
#endif

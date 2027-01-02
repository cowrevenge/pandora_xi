/* menu_bluinven_fn_101fd980_101fd980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_bluinven_fn_101fd980(struct o_101fd980_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_bluinven_fn_101fd980(a0, a1, a2, a3, a4, a5) (XI_SP(a5) menu_bluinven_fn_101fd980((struct o_101fd980_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4)))
#endif

/* CIwVerUpMenu_do_GetWindowLocate_1023d500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CIwVerUpMenu_do_GetWindowLocate(struct o_1023d500_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwVerUpMenu_do_GetWindowLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CIwVerUpMenu_do_GetWindowLocate((struct o_1023d500_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif

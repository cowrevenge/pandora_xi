/* CTkMenuData_menu_frames_1011b910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMenuData_menu_frames(struct o_1011b910_0 *self, struct o_1011b910_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_menu_frames(a0, a1, a2, a3, a4, a5, a6, a7, a8) CTkMenuData_menu_frames((struct o_1011b910_0 *)(uintptr_t)(a0), (struct o_1011b910_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif

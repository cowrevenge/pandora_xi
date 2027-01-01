/* CTkMenuCursol_set_shape_10119f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuCursol_set_shape(struct o_10119f00_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuCursol_set_shape(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuCursol_set_shape((struct o_10119f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif

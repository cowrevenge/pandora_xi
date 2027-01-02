/* CMoMsbRes_register_shape_sheet_1011df80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoMsbRes_register_shape_sheet(struct o_1011df80_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoMsbRes_register_shape_sheet(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoMsbRes_register_shape_sheet((struct o_1011df80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif

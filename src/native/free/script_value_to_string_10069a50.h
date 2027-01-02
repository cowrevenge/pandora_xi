/* script_value_to_string_10069a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10001520_v178 *script_value_to_string(struct o_10069a50_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_to_string(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) script_value_to_string((struct o_10069a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
#endif

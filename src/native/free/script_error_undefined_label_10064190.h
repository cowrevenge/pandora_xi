/* script_error_undefined_label_10064190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_error_undefined_label(struct o_10064190_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_error_undefined_label(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)script_error_undefined_label((struct o_10064190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

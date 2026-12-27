/* FsMacroEditOne_get_active_modifier_key_101a44b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroEditOne_get_active_modifier_key(struct o_101a4480_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroEditOne_get_active_modifier_key(a0, a1) FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif

/* com_registrar_update_typelib_keys_shared_step_a_1000eee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void com_registrar_update_typelib_keys_shared_step_a(uintptr_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define com_registrar_update_typelib_keys_shared_step_a(a0, a1) com_registrar_update_typelib_keys_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif

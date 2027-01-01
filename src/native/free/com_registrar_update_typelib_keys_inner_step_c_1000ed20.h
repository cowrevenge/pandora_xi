/* com_registrar_update_typelib_keys_inner_step_c_1000ed20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void com_registrar_update_typelib_keys_inner_step_c(struct o_100013c0_t3 *self, uint32_t hKey, uintptr_t lpSubKey, uint32_t samDesired, uintptr_t ecx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define com_registrar_update_typelib_keys_inner_step_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) com_registrar_update_typelib_keys_inner_step_c((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
#endif

/* com_registrar_update_typelib_keys_inner_step_b_1000f320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t com_registrar_update_typelib_keys_inner_step_b(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define com_registrar_update_typelib_keys_inner_step_b(a0, a1, a2, a3, a4) (XI_SP(a3) com_registrar_update_typelib_keys_inner_step_b(((a0) == 0x1000f351u ? 1u : (a0) == 0x1000f357u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif

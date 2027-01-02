/* com_registrar_update_typelib_keys_inner_step_a_1000f370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t com_registrar_update_typelib_keys_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define com_registrar_update_typelib_keys_inner_step_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) com_registrar_update_typelib_keys_inner_step_a(((a0) == 0x1000f3aeu ? 1u : (a0) == 0x1000f3bau ? 2u : (a0) == 0x1000f3c3u ? 3u : (a0) == 0x1000f3eau ? 4u : (a0) == 0x1000f3f2u ? 5u : (a0) == 0x1000f401u ? 6u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif

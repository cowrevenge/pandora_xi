/* script_value_free_owned_string_on_static_object_10066790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_value_free_owned_string_on_static_object(uint32_t ecx, uintptr_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_free_owned_string_on_static_object(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) script_value_free_owned_string_on_static_object((a0), (uintptr_t)(uintptr_t)(a2), (a3))))
#endif

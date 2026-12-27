/* wide_string_compare_102660f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t wide_string_compare(uintptr_t self, struct o_10065250_v108 *arg1, struct o_10065250_v108 *arg2, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define wide_string_compare(a0, a1, a2, a3) wide_string_compare((uintptr_t)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (struct o_10065250_v108 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif

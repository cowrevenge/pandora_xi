/* wide_string_copy_bounded_102660b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t wide_string_copy_bounded(uintptr_t self, struct o_10065250_v108 *arg1, struct o_10065250_v108 *arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define wide_string_copy_bounded(a0, a1, a2, a3) ((uint32_t)(uintptr_t)wide_string_copy_bounded((uintptr_t)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (struct o_10065250_v108 *)(uintptr_t)(a2), (a3)))
#endif

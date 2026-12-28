/* wide_string_copy_10266090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t wide_string_copy(uintptr_t self, struct o_10065250_v113 *arg1, struct o_10065250_v113 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define wide_string_copy(a0, a1, a2) ((uint32_t)(uintptr_t)wide_string_copy((uintptr_t)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (struct o_10065250_v113 *)(uintptr_t)(a2)))
#endif

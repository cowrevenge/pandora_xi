/* wide_string_length_102661a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t wide_string_length(struct o_100ff9c0_1 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define wide_string_length(a0) ((uint32_t)(uintptr_t)wide_string_length((struct o_100ff9c0_1 *)(uintptr_t)(a0)))
#endif

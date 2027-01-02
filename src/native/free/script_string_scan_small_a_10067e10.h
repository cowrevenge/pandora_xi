/* script_string_scan_small_a_10067e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_string_scan_small_a(struct o_10067e10_0 *self, uint32_t arg1, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_string_scan_small_a(a0, a1, a2) ((uint32_t)(uintptr_t)script_string_scan_small_a((struct o_10067e10_0 *)(uintptr_t)(a0), (a1), (a2)))
#endif

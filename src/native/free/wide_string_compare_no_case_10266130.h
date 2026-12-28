/* wide_string_compare_no_case_10266130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t wide_string_compare_no_case(struct o_10065250_v113 *arg1, struct o_10065250_v113 *arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define wide_string_compare_no_case(a0, a1, a2, a3, a4) wide_string_compare_no_case((struct o_10065250_v113 *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif

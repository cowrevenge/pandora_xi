/* fdiv_fix_dispatch_case_f_1031e12c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fdiv_fix_dispatch_case_f(uint32_t in_eax, uint32_t in_top, uintptr_t *out_top);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fdiv_fix_dispatch_case_f(a0, a1, a2) fdiv_fix_dispatch_case_f((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif

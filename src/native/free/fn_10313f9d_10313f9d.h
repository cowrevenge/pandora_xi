/* fn_10313f9d_10313f9d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_10313f9d(uintptr_t arg, uintptr_t ecx, uintptr_t *out_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10313f9d(a0, a1, a2, a3, a4) (XI_SP(a2) fn_10313f9d((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif

/* fn_10314841_10314841 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10314841(void *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10314841(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) fn_10314841((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
#endif

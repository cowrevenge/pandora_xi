/* fn_1031486f_1031486f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_1031486f(void *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_1031486f(a0, a1, a2) (XI_SP(a2) fn_1031486f((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif

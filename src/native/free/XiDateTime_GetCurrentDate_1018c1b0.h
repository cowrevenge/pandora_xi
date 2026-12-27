/* XiDateTime_GetCurrentDate_1018c1b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_GetCurrentDate(void *self, uintptr_t *out_ptr);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_GetCurrentDate(a0, a1, a2) XiDateTime_GetCurrentDate((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif

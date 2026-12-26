/* XiDateTime_GetTotalMonths_1018bd70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiDateTime_GetTotalMonths(uint32_t *self, uint32_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_GetTotalMonths(a0, a1, a2) XiDateTime_GetTotalMonths((uint32_t *)(uintptr_t)(a0), (a1), (a2))
#endif

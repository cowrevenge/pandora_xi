/* XiDateTime_GetTotalDays_1018bd30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiDateTime_GetTotalDays(uint32_t *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_GetTotalDays(a0) XiDateTime_GetTotalDays((uint32_t *)(uintptr_t)(a0))
#endif

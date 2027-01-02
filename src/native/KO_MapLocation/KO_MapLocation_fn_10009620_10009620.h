/* KO_MapLocation_fn_10009620_10009620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KO_MapLocation_fn_10009620(struct o_10009620_0 *self, uint32_t arg0, uintptr_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_10009620(a0, a1, a2, a3) KO_MapLocation_fn_10009620((struct o_10009620_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif

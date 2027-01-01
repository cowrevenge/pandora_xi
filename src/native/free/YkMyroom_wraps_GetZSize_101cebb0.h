/* YkMyroom_wraps_GetZSize_101cebb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkMyroom_wraps_GetZSize(uintptr_t self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_wraps_GetZSize(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkMyroom_wraps_GetZSize((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4)))
#endif

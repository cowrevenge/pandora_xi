/* YkWindows_UpdateScreenTransform_101ee040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWindows_UpdateScreenTransform(struct o_101ee040_0 *self, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWindows_UpdateScreenTransform(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
#endif

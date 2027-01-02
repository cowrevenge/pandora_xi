/* StAvatar_SetEntryColor_10272810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_SetEntryColor(uintptr_t arg1, struct o_10272810_1 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetEntryColor(a0, a1, a2, a3, a4) StAvatar_SetEntryColor((uintptr_t)(uintptr_t)(a0), (struct o_10272810_1 *)(uintptr_t)(a1), (a2), (a3), (a4))
#endif

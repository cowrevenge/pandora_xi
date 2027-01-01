/* sqgxPixelSize_102838c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqgxPixelSize(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxPixelSize(a0, a1, a2, a3, a4, a5) sqgxPixelSize((a1), (a2), (a3), (a4), (a5))
#endif

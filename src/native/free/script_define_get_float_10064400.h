/* script_define_get_float_10064400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_define_get_float(struct o_100496f0_v3486 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_define_get_float(a0, a1, a2, a3) script_define_get_float((struct o_100496f0_v3486 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif

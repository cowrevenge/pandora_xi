/* App_InitScene_shared_step_10015360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void App_InitScene_shared_step(uint32_t arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define App_InitScene_shared_step(a0, a1, a2, a3, a4, a5) App_InitScene_shared_step((a0), (a1), (a3), (a4), (a5))
#endif

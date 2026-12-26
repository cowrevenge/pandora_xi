/* free_FillZeroMan_10323617_10323617 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_FillZeroMan_10323617(struct o_10323617_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_FillZeroMan_10323617(a0) free_FillZeroMan_10323617((struct o_10323617_0 *)(uintptr_t)(a0))
#endif

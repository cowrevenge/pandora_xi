/* free_get_exp_1031f5e7_1031f5e7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_get_exp_1031f5e7(uint32_t arg_0xa);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_get_exp_1031f5e7(a0, a1) free_get_exp_1031f5e7((a1))
#endif

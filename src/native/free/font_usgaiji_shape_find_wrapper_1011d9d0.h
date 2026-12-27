/* font_usgaiji_shape_find_wrapper_1011d9d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t font_usgaiji_shape_find_wrapper(uint32_t param_1, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define font_usgaiji_shape_find_wrapper(a0, a1, a2) font_usgaiji_shape_find_wrapper((a0), (a1))
#endif

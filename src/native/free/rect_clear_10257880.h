/* rect_clear_10257880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void rect_clear(struct o_101eaec0_v166 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define rect_clear(a0) rect_clear((struct o_101eaec0_v166 *)(uintptr_t)(a0))
#endif

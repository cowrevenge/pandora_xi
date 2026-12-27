/* png_do_invert_102c31ca - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_do_invert(uintptr_t self, struct o_102c31ca_1 *arg1, struct o_102c31ca_2 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_do_invert(a0, a1, a2) png_do_invert((uintptr_t)(uintptr_t)(a0), (struct o_102c31ca_1 *)(uintptr_t)(a1), (struct o_102c31ca_2 *)(uintptr_t)(a2))
#endif

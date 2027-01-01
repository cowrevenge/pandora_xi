/* png_set_strip_16_102be319 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_strip_16(struct o_101dbc20_v144 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_strip_16(a0, a1) png_set_strip_16((struct o_101dbc20_v144 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif

/* png_set_user_pointer_102c3b54 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_user_pointer(struct o_102c3b54_0 *param_1, uint32_t param_2, uint32_t *out_eax, struct o_102c3b54_0 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_user_pointer(a0, a1, a2, a3) png_set_user_pointer((struct o_102c3b54_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_102c3b54_0 **)(uintptr_t)(a3))
#endif
